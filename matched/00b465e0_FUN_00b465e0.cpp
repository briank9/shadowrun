// STATUS: MATCH
// FLAGS: /O1 /Gy
extern unsigned int DAT_01164460;
// FUNCTION: 00b465e0
struct ObjDefault { unsigned int value; ObjDefault* StoreGlobalDefault(); };
ObjDefault* ObjDefault::StoreGlobalDefault() {
    value = DAT_01164460;
    return this;
}
