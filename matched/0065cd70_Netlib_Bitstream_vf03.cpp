// STATUS: MATCH
// DOES: [Network] Starts writing a message, or goes on with one that has been read.
// NAME: Netlib::Bitstream::BeginWrite
extern "C" void* Mem_Fill(void* p, int v, unsigned n);

namespace Netlib {
struct Bitstream {
    int state;          // +0x04
    unsigned char* buf; // +0x08
    unsigned capacity;  // +0x0c
    unsigned size;      // +0x10
    unsigned cursor;    // +0x14
    unsigned end;       // +0x18
    int pad1c;
    int f20;
    int f24;
    int* f28;
    int* f2c;
    char pad30;
    unsigned char error; // +0x31
    bool bit;            // +0x32
    bool b33;            // +0x33
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(bool reading);
};

// FUNCTION: 0065cd70
void Bitstream::vf03(bool reading) {
    if (!reading) {
        Mem_Fill(buf, 0, size);
        cursor = 0;
        bit = true;
        if (b33) {
            f24 = 0;
            *f28 = 0;
            f2c[f24] = 8;
        }
    } else {
        bit = buf[0] & 1;
    }
    end = capacity * 8;
    f20 = 0;
    state = 3;
    if (!reading) {
        vf01();
        unsigned cur = cursor;
        error |= (unsigned char)((end - cur) < 1);
        if (error == 0) {
            unsigned idx = cur >> 3;
            if (bit)
                buf[idx] |= (unsigned char)(1 << (cur & 7));
            cursor++;
        }
    }
}
}
