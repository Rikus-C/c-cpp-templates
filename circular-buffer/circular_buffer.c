#include "circular_buffer.h"


#define BUFFER_SIZE 1000


static uint8_t buffer[BUFFER_SIZE];
static volatile uint16_t head = 0;
static volatile uint16_t tail = 0;


void appendToBuffer(
    uint8_t value
    ) {

    uint16_t new_tail = ++tail;

    if (new_tail == BUFFER_SIZE) {
        new_tail = 0;
    }

    if (new_tail == head) {
        return;
    }

    buffer[tail] = value;
    tail = new_tail;
}

uint16_t readFromBuffer(
    uint16_t amount,
    uint8_t* data
    ) {

    uint16_t data_read = 0;

    for (uint16_t x = 0; x < amount; ++x) {
        
        // If buffer is empty
        if (head == tail) {
            break;
        }

        data[x] = buffer[head];
        ++data_read;

        // Increase head
        if (++head == BUFFER_SIZE) {
            head = 0;
        }
    }

    return data_read;
}

void clearBuffer() {
    head = 0;
    tail = 0;
}
