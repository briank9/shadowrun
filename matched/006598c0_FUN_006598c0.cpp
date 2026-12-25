// STATUS: MATCH
// NAME: Netlib::StartReplicationRequestMessage::StartReplicationRequestMessage_Fill
// DOES: [Network] Creates a message that asks to start sharing data.
extern int DAT_0153dcb0;
extern char Msg_vftable_f34654;
struct Msg {
    void* vptr;
    int field_04;
    int field_08;
    int field_0c;
    Msg* ctor(int a);
};
// FUNCTION: 006598c0
Msg* Msg::ctor(int a)
{
    field_04 = DAT_0153dcb0;
    field_08 = a;
    field_0c = 0;
    vptr = &Msg_vftable_f34654;
    return this;
}
