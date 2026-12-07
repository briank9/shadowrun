// STATUS: MATCH
struct Lookup {
    char* FindChild(int id);
    void Dirty(int id);
    void SetField48(int id, int value);
};

// FUNCTION: 00737c60
void Lookup::SetField48(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x48) != value) {
        *(int*)(s + 0x48) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
