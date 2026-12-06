// STATUS: MATCH
namespace Netlib {
struct AbstractSub {
    void Notify_SendCode13IfSet();
};
struct AbstractMessageClass {
    void* vptr_0;
    char pad_4[4];
    AbstractSub sub_8;
    void ctor_dtor();
};
}
extern void* g_vtable_AbstractMessageClass[];
// FUNCTION: 0063c2a0
void Netlib::AbstractMessageClass::ctor_dtor() {
    vptr_0 = g_vtable_AbstractMessageClass;
    sub_8.Notify_SendCode13IfSet();
}
