// STATUS: MATCH
// DOES: [Network] Creates the message with which the host asks another machine to become the host.
// NAME: Netlib::TransferAuthorityRequestMessage::TransferAuthorityRequestMessage
extern int DAT_0153cee0;
extern char TransferAuthorityRequestMessage_vftable;

namespace Netlib {
struct TransferAuthorityRequestMessage {
    void* vptr;
    int field_04;
    int field_08;
    int field_0c;
    unsigned char field_10;
    unsigned field_14;
    TransferAuthorityRequestMessage* ctor_dtor(int a, unsigned char b, unsigned c);
};
}

// FUNCTION: 0063fe30
Netlib::TransferAuthorityRequestMessage* Netlib::TransferAuthorityRequestMessage::ctor_dtor(int a, unsigned char b, unsigned c)
{
    field_04 = DAT_0153cee0;
    field_08 = a;
    field_0c = 0;
    vptr = &TransferAuthorityRequestMessage_vftable;
    field_10 = b;
    field_14 = c;
    return this;
}
