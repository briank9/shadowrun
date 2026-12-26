// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: friction while turning around an axis.
// NAME: hkGenericConstraintData_BuildAngFriction
struct Vector { float x, y, z, w; };
struct Entry { float a, b; };
struct Params { Vector vectors[11]; char pad[8]; int count; };
struct Input { char pad[0x4c]; Entry* table; };
struct Row {
    Vector* axis;
    Entry* entry;
    float value;
    int type;
};
extern void transform(Row*, Input*, void*);

// FUNCTION: 00abd3a0
void __stdcall Phys_AppendConstraintRow(const int*& cmd, const Vector*& data,
    void*, Params& params, Input* input, void* output)
{
    Row row;
    Entry* table = input->table;
    row.axis = &params.vectors[*++cmd + 5];
    const Vector* value = data++;
    row.value = value->x;
    row.type = 1;
    row.entry = table + params.count;
    transform(&row, input, output);
    ++params.count;
}
