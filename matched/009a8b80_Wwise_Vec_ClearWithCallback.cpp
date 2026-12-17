// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8b80
// STATUS: MATCH

struct Elem {
    unsigned char pad[0x14];
    ~Elem();
};

struct Vec {
    int pad0;
    Elem* begin;
    Elem* end;
    void Clear() {
        Elem* e = end;
        for (Elem* it = begin; it != e; ++it) {
            it->~Elem();
        }
        end = begin;
    }
};

void (Vec::*g_keep)() = &Vec::Clear;
