// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the data of a scene: everything empty; whether transitions can be interrupted comes from the setting of the menu library.
// NAME: XuiScene_ctorDefaults
extern int IsEnabled();

struct Object {
    int reserved;
    int field04, field08, field0c, field10, field14;
    int field18, field1c, field20, field24, field28;
    int field2c, field30, field34, flags, field3c;
    int field40, field44, field48, field4c, field50;
    Object();
};

// FUNCTION: 00b79457
Object::Object() {
    field0c = 0;
    field10 = 0;
    field14 = 0;
    field04 = 0;
    field08 = 0;
    field18 = 0;
    field1c = 0;
    field20 = 0;
    field24 = 0;
    field28 = 0;
    field2c = 0;
    field30 = 0;
    field34 = 0;
    flags = 0;
    field50 = 0;
    field3c = 0;
    if (IsEnabled())
        flags |= 8;
    field40 = 0;
    field44 = 0;
    field48 = 0;
    field4c = 0;
}
