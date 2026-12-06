// STATUS: MATCH
namespace sr {
struct Resurrection {
    void Gust_vf2C(unsigned x);
    void Map_EraseByKey(unsigned x);
    void vf2C(unsigned x);
};
}

// FUNCTION: 00867170
void sr::Resurrection::vf2C(unsigned x) {
    Gust_vf2C(x);
    Gust_vf2C(x);
    Map_EraseByKey(x);
}
