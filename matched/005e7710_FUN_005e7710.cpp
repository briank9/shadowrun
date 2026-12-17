// STATUS: MATCH
struct Hnd_Obj {
    unsigned short id;
    bool FUN_005e7710();
};
// FUNCTION: 005e7710
bool Hnd_Obj::FUN_005e7710() {
    return id == 0xffff;
}
