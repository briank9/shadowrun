// STATUS: MATCH (unlisted_3553: array element address, stride 40)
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
