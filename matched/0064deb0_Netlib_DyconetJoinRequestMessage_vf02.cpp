// STATUS: MATCH
// DOES: [Network] Finds the network connection that belongs to the session identifier at offset 0x68 and gives this message to a function of it; does nothing when there is none.
namespace Netlib {
struct DyconetJoinRequestMessage;
struct DyconetConnectionIndex {
    void ctor_dtor(DyconetJoinRequestMessage* m);
};
struct DyconetListGlobal {
    void* FindMatchingEntry(int* key);
};
extern DyconetListGlobal* g_list_153ceb4;
struct DyconetJoinRequestMessage {
    char pad_0[0x68];
    int sub_68;
    void vf02();
};
}
// FUNCTION: 0064deb0
void Netlib::DyconetJoinRequestMessage::vf02()
{
    DyconetConnectionIndex* p = (DyconetConnectionIndex*)g_list_153ceb4->FindMatchingEntry(&sub_68);
    if (p != 0) {
        p->ctor_dtor(this);
    }
}
