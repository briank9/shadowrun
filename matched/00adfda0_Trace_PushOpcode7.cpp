// STATUS: MATCH
// DOES: [Physics] Building a free constraint: holds all movement (command 7).
// NAME: hkConstraintConstructionKit_constrainAllLinearDof
struct Vector;
extern void grow(Vector*, int);
struct Vector {
    unsigned* data;
    unsigned size, capacity;
    void append(unsigned value) {
        if (size == (capacity & 0x3FFFFFFF))
            grow(this, sizeof(unsigned));
        data[size] = value;
        ++size;
    }
};
struct Trace {
    int pad, bytes, count, total;
    int reserved[3];
    Vector opcodes;
    void advance() {
        bytes += 48;
        ++count;
        ++total;
    }
};
struct Recorder {
    int pad;
    Trace* trace;
    void record();
};

// FUNCTION: 00adfda0
void Recorder::record() {
    trace->opcodes.append(7);
    trace->advance();
    trace->advance();
    trace->advance();
}
