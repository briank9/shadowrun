// STATUS: MATCH
// DOES: [Particles] Creates the settings of an emitter that throws out particles like a fountain.
// NAME: PixelStorm::Fountain::Fountain

struct FountainBase {
    virtual void Dummy();
    char pad_4[0x44];
    FountainBase(int p);
};

struct Fountain : FountainBase {
    void* f48;
    void* f4c;
    void* f50;
    void* f54;
    void* f58;
    void* f5c;
    void* f60;
    void* f64;
    Fountain(int p);
};

// FUNCTION: 006de240
Fountain::Fountain(int p) : FountainBase(p) {
    f48 = 0;
    f4c = 0;
    f50 = 0;
    f54 = 0;
    f58 = 0;
    f5c = 0;
    f60 = 0;
    f64 = 0;
}
