// STATUS: MATCH
// DOES: [Physics] Creates an empty record: no pointer, an empty helper object at offset 4 and the flag at offset 8 set.
struct ObjHelper {
    int h;
    void Init();
};
struct Obj {
    void* ptr;
    ObjHelper helper;
    char flag;
    int field_0c;
    Obj* InitEmptyPtr();
};
// FUNCTION: 0061c740
Obj* Obj::InitEmptyPtr()
{
    ptr = 0;
    helper.Init();
    flag = 1;
    field_0c = 0;
    return this;
}
