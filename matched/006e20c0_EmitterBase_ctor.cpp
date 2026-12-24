// STATUS: MATCH
// DOES: [Particles] Creates the settings of an emitter that uses a list of points, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterPointList::HighCapacityEmitterPointList
struct Base6 {
    Base6(int a);
    virtual ~Base6();
    char pad_4[0x4c];
};
struct Ours6 : Base6 {
    int i50;
    int i54;
    float f58;
    float f5c;
    float f60;
    float f64, f68, f6c, f70, f74, f78, f7c, f80, f84;
    Ours6(int a);
    virtual ~Ours6();
};
// FUNCTION: 006e20c0
Ours6::Ours6(int a) : Base6(a) {
    f58 = 1.0f;
    f5c = 1.0f;
    f60 = 1.0f;
    i54 = 0;
    i50 = 0;
    f64 = 0.0f; f68 = 0.0f; f6c = 0.0f; f70 = 0.0f; f74 = 0.0f; f78 = 0.0f; f7c = 0.0f; f80 = 0.0f; f84 = 0.0f;
}
