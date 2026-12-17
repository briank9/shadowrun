// STATUS: MATCH (unlisted_4994: thiscall Find on owner with a local key slot, stores *result back to +4)
struct Cont {
    int* Find(int* key, int v);
};
struct Owner {
    Cont* c;
    int f4;
    void FUN_007a8610();
};
// FUNCTION: 007a8610
void Owner::FUN_007a8610() {
    int key;
    int* r = c->Find(&key, f4);
    f4 = *r;
}
