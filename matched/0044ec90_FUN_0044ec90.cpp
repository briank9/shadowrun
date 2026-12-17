// STATUS: 35.0% flag/key compare; flag reload differs
struct Ent2 {
    char pad0[0xa4];
    int sub;
    char pad1[0xb4 - 0xa4 - 4];
    int key;
    char pad2[0x14a - 0xb8];
    unsigned char flag;
};
int FUN_00437da0(void* x, void* y);

// FUNCTION: 0044ec90
bool FUN_0044ec90(Ent2* a, Ent2* b) {
    unsigned char f = a->flag;
    if (f != 0) {
        if (b->flag == 0)
            return false;
    } else {
        if (b->flag != 0)
            return true;
    }
    if (a->key == b->key)
        return FUN_00437da0(&a->sub, &b->sub);
    return a->key > b->key;
}
