// STATUS: MATCH
// NAME: Netlib::StopReplicationResponseMessage::StopReplicationResponseMessage_Fill
// DOES: [Network] Creates the answer to a request to stop sharing data.
extern int DAT_0153dcbc;
extern char Msg_vftable_f346c0;
struct Msg {
    void* vptr;
    int field_04;
    int field_08;
    int field_0c;
    Msg* ctor(int a);
};
// FUNCTION: 00659960
Msg* Msg::ctor(int a)
{
    field_04 = DAT_0153dcbc;
    field_08 = a;
    field_0c = 0;
    vptr = &Msg_vftable_f346c0;
    return this;
}
