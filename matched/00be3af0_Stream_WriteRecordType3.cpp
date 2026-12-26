// STATUS: MATCH (static __declspec(noinline) register-ABI callee with same-TU caller under /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver rows for friction when turning, or skips a result value when it is off.
// NAME: hkSolver_BuildAngFrictionAtom
struct Record {
    union { float value; unsigned char type; };
    unsigned char index;
    char pad[11];
};
struct Command {
    unsigned short type;
    unsigned char enabled, source, index;
    float weight;
};
struct Context {
    char pad[0x4c];
    unsigned data;
};
struct Batch {
    Record* source;
    unsigned data;
    float weight;
    unsigned index;
};
extern void transform(Batch*, Context*, Record**);

extern "C" {
// FUNCTION: 00be3af0 _Stream_WriteRecordType3
static __declspec(noinline) void Stream_WriteRecordType3(Command* cmd, Record** cursor, Context* context, Record* base)
{
    if (cmd->enabled && cmd->weight != 0.0f) {
        Batch batch;
        batch.source = &base[cmd->source];
        batch.weight = cmd->weight;
        batch.index = cmd->index;
        batch.data = context->data;
        transform(&batch, context, cursor);
    } else {
        Record* rec = *cursor;
        rec->index = cmd->index;
        rec->value += 1.1920928955078125e-7;
        rec->type = 3;
        *cursor = rec + 1;
    }
}
}

void caller(Command* c, Record** cur, Context* ctx, Record* b) {
    Stream_WriteRecordType3(c, cur, ctx, b);
}
