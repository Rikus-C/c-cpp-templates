#ifndef _CIRCULAR_BUFFER_H_
#define _CIRCULAR_BUFFER_H_


void appendToBuffer(
    uint8_t value
    );

uint16_t readFromBuffer(
    uint16_t amount,
    uint8_t* data
    );

uint16_t readUntillByteFound(
    uint16_t size_limit,
    uint8_t stop_byte,
    uint8_t* data,
    bool* err
    );

void clearBuffer();


#endif // _CIRCULAR_BUFFER_H_