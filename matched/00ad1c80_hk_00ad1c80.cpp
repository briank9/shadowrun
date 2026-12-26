// STATUS: MATCH
// DOES: [Physics] Resets the stored information of all contact agents of a body.
// NAME: hkWorldAgentUtil_resetCollisionInformation
struct Item_ad1c80 { int a; int b; };
struct Obj_ad1c80 { char pad[0x34]; Item_ad1c80* m_items; int m_count; };
void __cdecl hk_00b175f0(int a, int b);

// FUNCTION: 00ad1c80
void __cdecl hk_00ad1c80(Obj_ad1c80* obj, int arg)
{
    for (int i = 0; i < obj->m_count; ++i)
        hk_00b175f0(obj->m_items[i].a, arg);
}
