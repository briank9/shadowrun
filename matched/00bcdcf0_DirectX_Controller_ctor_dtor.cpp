// STATUS: MATCH
// FUNCTION: 00bcdcf0
namespace DirectX {
struct Controller {
    virtual void vf0();
    void* f4;
    unsigned char f8;
    unsigned char f9;
    void* fc;
    int f10;
    Controller();
};
}

DirectX::Controller::Controller() {
    f4 = 0;
    fc = 0;
    f10 = 0;
    f8 = 0;
    f9 = 1;
}
