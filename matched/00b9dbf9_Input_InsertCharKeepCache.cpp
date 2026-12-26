// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x26 of a multi-line edit field: takes a typed character; a text being composed is taken away before and started again after it.
// NAME: XuiMultilineEdit_OnChar

struct CharRec {
    char pad_0[8];
    int field_8;
    char pad_c[4];
    unsigned short* field_10;
};

struct InputObj {
    char pad_0[0xbc];
    int field_bc;

    void Obj_ReleaseCachedChild();
    int Input_FilterAndInsertChar(unsigned short ch);
    void Obj_InitOnce();
    int InsertCharKeepCache(CharRec* rec);
};

// FUNCTION: 00b9dbf9
int InputObj::InsertCharKeepCache(CharRec* rec)
{
    unsigned short* p = rec->field_10;
    rec->field_8 = 1;
    int c = field_bc;
    if (c != 0) {
        Obj_ReleaseCachedChild();
    }
    Input_FilterAndInsertChar(*p);
    if (c != 0) {
        Obj_InitOnce();
    }
    return 0;
}
