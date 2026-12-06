// STATUS: MATCH
struct Obj {
    void Write16(char* p);
    void WriteHeader9(char* p);
    void ResetSubobjectsA(char* p);
};

// FUNCTION: 00639da0
void Obj::ResetSubobjectsA(char* p)
{
    Write16(p + 0x4e);
    WriteHeader9(p + 0x44);
}
