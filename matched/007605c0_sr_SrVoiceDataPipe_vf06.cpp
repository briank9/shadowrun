// STATUS: MATCH
// DOES: [Voice chat] Writes the headers of the voice packets into a network packet.
// NAME: sr::SrVoiceDataPipe::WriteHeaders
struct Entry { char pad_0[0x8]; int f08; int f0c; char pad_10[0x44]; };
struct Stream {
    char pad_0[0x18];
    int f18;
    int pad_1c;
    int f20;
    void SerBool(bool* b);
    void SerCount(unsigned* n);
    void SerEntry(Entry* e);
    void SerF0c(int* p);
    void SerF08(int* p);
    void Skip(int d) { f20 -= d; f18 += d; }
    void Skip2(int d) { int a = f20; int b = f18; f20 = a - d; f18 = b + d; }
    __forceinline bool SerOpt(unsigned& n) {
        bool empty = n == 0;
        SerBool(&empty);
        if (empty) return false;
        SerCount(&n);
        return true;
    }
};

struct SrVoiceDataPipe {
    void* vt;
    Entry* entries;   // +4
    unsigned head;    // +8
    char pad_c[0x18];
    unsigned count;   // +0x24
    int extra;        // +0x28
    void vf06(int a, int b, Stream* s);
};

// FUNCTION: 007605c0
void SrVoiceDataPipe::vf06(int a, int b, Stream* s)
{
    s->Skip(1);
    s->Skip2(extra);
    if (s->SerOpt(count)) {
        for (unsigned i = 0; i < count; i++) {
            const unsigned& k = (head + i) & 0x1f;
            s->SerEntry(&entries[k]);
            s->SerF0c(&entries[k].f0c);
            s->SerF08(&entries[k].f08);
        }
    }
}
