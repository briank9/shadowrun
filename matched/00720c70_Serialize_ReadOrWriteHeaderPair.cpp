// STATUS: MATCH
// DOES: [Network] Applies falling damage that the server announced to a character.
// NAME: NetHandle_FallingDamage
struct Serializer {
    int field, mode;
    void Read(int&);
    void Write(int&);
    void Read(float&);
    void Write(float&);
};
struct Target { void Set(float); };
struct Handle { int value; Target* Resolve(int); };

// FUNCTION: 00720c70
void Serialize_ReadOrWriteHeaderPair(int, int, Serializer* serializer)
{
    int id = 0;
    float value;
    if (serializer->mode == 2)
        serializer->Read(id);
    else
        serializer->Write(id);
    if (serializer->mode == 2)
        serializer->Read(value);
    else
        serializer->Write(value);
    Handle handle = { 0 };
    Target* target = handle.Resolve(id);
    if (target)
        target->Set(value);
}
