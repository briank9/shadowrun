// STATUS: MATCH
// DOES: [Network] Writes a network address; an unset one takes one bit.
// NAME: Bitstream_WriteOptionalAddress
struct NetworkTrunkPortAddress {
    char pad0[0x88];
    bool isNull;
    char pad89[0x27];
    unsigned trunk;
    int port;

    bool IsNull() const
    {
        return isNull || trunk >= 4 || port == (int)0x80000000;
    }
};

struct Stream {
    void Bitset_AppendBit(bool& value);
    void Obj_ResetSubobjects(NetworkTrunkPortAddress& address);
    void Obj_CheckReadyThenReset(NetworkTrunkPortAddress& address);
};

// FUNCTION: 00690280
void Stream::Obj_CheckReadyThenReset(NetworkTrunkPortAddress& address)
{
    bool empty = address.IsNull();
    Bitset_AppendBit(empty);
    if (!empty)
        Obj_ResetSubobjects(address);
}
