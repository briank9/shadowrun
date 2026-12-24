// STATUS: MATCH
// DOES: [Network] Reads or writes a change about the machines in a session.
// NAME: Netlib::DyconetConnectionTransaction::Serialize
struct Stream {
    int field0, mode;
    void ReadType(void*); void WriteType(void*);
    void ReadCode(void*); void WriteCode(void*);
    void ReadBytes(void*); void WriteBytes(void*);
    void ReadAddress(void*); void WriteAddress(void*);
    void ReadValue(void*); void WriteValue(void*);
    void Identifier(void*);
    void Extra(void*);
    void Payload(void*);
    void Type(void* p) { if (mode == 2) ReadType(p); else WriteType(p); }
    void Code(void* p) { if (mode == 2) ReadCode(p); else WriteCode(p); }
    void Bytes(void* p) { if (mode == 2) ReadBytes(p); else WriteBytes(p); }
    void Address(void* p) { if (mode == 2) ReadAddress(p); else WriteAddress(p); }
    void Value(void* p) { if (mode == 2) ReadValue(p); else WriteValue(p); }
};

namespace Netlib {
struct Transaction {
    virtual void vf00();
    virtual void vf01(Stream* stream);
};
struct DyconetConnectionTransaction : Transaction {
    char pad_4[0xd0 - 4];
    int type, code;
    char bytes[8];
    char id[0x50];
    char extra[0x48];
    char address[0xb8];
    int value;
    int payload;
    virtual void vf01(Stream* s);
};

// FUNCTION: 00646e20
void DyconetConnectionTransaction::vf01(Stream* s) {
    Transaction::vf01(s);
    s->Type(&type);
    switch (type) {
    case 0:
        s->Identifier(id);
        s->Code(&code);
        s->Bytes(bytes);
        s->Address(address);
        s->Extra(extra);
        break;
    case 1:
        s->Identifier(id);
        s->Address(address);
        break;
    case 2:
        s->Value(&value);
        break;
    case 3:
        s->Payload(&payload);
        break;
    }
}
}
