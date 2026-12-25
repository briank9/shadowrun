// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e41f0 to the object, sets the 32-bit value at offset 8 of the object to -1 and returns zero; used by CTrainingGameList::HandleMessage.
// FUNCTION: 00435700
extern int g_singleton_self;

struct Singleton_Obj {
    char pad_0[0x8];
    int field_8;
    int RegisterSelf(int a, int b);
};

int Singleton_Obj::RegisterSelf(int a, int b)
{
    g_singleton_self = (int)this;
    field_8 = -1;
    return 0;
}
