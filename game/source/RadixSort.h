// Sorts numbers byte by byte and remembers the order for the next time. A library of its own; only what the files here use, the names are ours.
#pragma once

class RadixSort
{
public:
    RadixSort();                                                       // 0x00bc3540
    ~RadixSort();                                                      // 0x00bc2d40

    // hint: 1 for numbers that may be below 0.
    RadixSort& Sort(const unsigned* values, int count, int hint);      // 0x00bc2f10
    RadixSort& Sort(const float* values, int count, int hint);         // 0x00bc3110
    int* const& GetOrder() const { return m_order; }

private:
    int  m_unknown00[4];                                               // +0x00
    int* m_order;                                                      // +0x10
    int  m_unknown14[6];                                               // +0x14
};
