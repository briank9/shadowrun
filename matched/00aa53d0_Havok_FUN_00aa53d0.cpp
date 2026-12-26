// STATUS: MATCH
// DOES: [Physics] Collects the sleeping and then the active bodies of the world and notes whether there were any.
// NAME: hkWorld_CollectBodiesOfWorld_00aa53d0
// register-arg static: esi/edi inputs; callees return hkBool by hidden pointer
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } void operator=(hkBool o) { m_bool = o.m_bool; } };
struct A;
struct V { char pad[0x40]; hkBool m40; };
hkBool Havok_HasActiveContacts(A* a, V* v);
hkBool Obj_PushChildrenSetFlag(A* a, V* v);

// FUNCTION: 00aa53d0 ?Update@@YAXPAUA@@PAUV@@@Z
static __declspec(noinline) void Update(A* a, V* v)
{
    Havok_HasActiveContacts(a, v);
    v->m40 = Obj_PushChildrenSetFlag(a, v);
}

void dummy_caller(A* a, V* v, A* a2, V* v2)
{
    Update(a, v);
    Update(a2, v2);
}
