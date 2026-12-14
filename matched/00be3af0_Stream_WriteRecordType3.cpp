// STATUS: 42.7% Original passes context via ESI and uses caller cleanup, fastcall differs
// FLAGS: /O2 /Gy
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

// FUNCTION: 00be3af0
void __fastcall Stream_WriteRecordType3(Command* cmd, Record** cursor, Record* base, Context* context)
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
