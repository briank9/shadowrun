// STATUS: MATCH (unlisted_3553: array element address, stride 40)
// DOES: [Containers] Returns the address of one entry of an array of 40-byte entries, whose pointer is the first value of the object.
struct Ent40 { char pad[40]; };
struct Arr {
    Ent40* data;
    Ent40* FUN_00513490(int i);
};

// FUNCTION: 00513490
Ent40* Arr::FUN_00513490(int i)
{
    return data + i;
}
