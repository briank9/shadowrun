// STATUS: MATCH
// NAME: sr::CollidablePositionUpdate::OnVersionLost
// DOES: [Network] Notes for each of the 32 clients whose last update had the given number that it was lost and must be sent again; virtual function 10 of sr::CollidablePositionUpdate.
// FUNCTION: 0097cdb0
namespace sr {
struct CollidablePositionUpdate {
    void vf0A(int p);
};
}

void sr::CollidablePositionUpdate::vf0A(int p) {
    unsigned i = 0;
    char* pb = (char*)this + 0x2c8;
    int* pi = (int*)((char*)this + 0x1e8);
    do {
        if (*pi == p) {
            *((char*)this + 0x70 + i) = 0;
            *pb = 1;
        }
        i = i + 1;
        pi = pi + 1;
        pb = pb + 0x20;
    } while (i < 0x20);
}
