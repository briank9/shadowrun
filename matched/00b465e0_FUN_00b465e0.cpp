// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Animation] Stores the value in the global 01164460 at +0x00 and returns the object; used by Obj_InitEmptyPtr and 4 more functions.
// NAME: Obj_Init_00b465e0
extern unsigned int DAT_01164460;
// FUNCTION: 00b465e0
struct ObjDefault { unsigned int value; ObjDefault* StoreGlobalDefault(); };
ObjDefault* ObjDefault::StoreGlobalDefault() {
    value = DAT_01164460;
    return this;
}
