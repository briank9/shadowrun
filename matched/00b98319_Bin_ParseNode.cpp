// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the properties of one class of an element from a menu file; a mask tells which ones are there.
// NAME: XuiFile_ReadProperties
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

typedef unsigned char Byte;
struct TaggedBits {
    Byte header;
    unsigned TestFlag(unsigned bit) const;
    unsigned Size() const { return (header & 7) + 1; }
};
struct TaggedValue {
    unsigned Size() const;
    unsigned Read() const;
};
struct Field {
    unsigned flags;
    int pad4[4];
    unsigned type;
    int pad18[4];
    const Field* (__stdcall *GetFields)(unsigned*);
    int pad2C[2];
};
struct XuiObject {
    int pad[9];
    Byte* data;
    int refs;
};
struct RecordArray;
struct Record {
    unsigned short flags;
    unsigned short index;
    const Field* field;
    union {
        RecordArray* array;
        Byte* data;
        unsigned value;
        float real;
    };
    XuiObject* owner;
};
struct RecordArray {
    unsigned count, stride;
    Record items[1];
};
struct Pool {
    RecordArray* AllocRecords(unsigned n);
};

static __forceinline float SwapFloat(float f)
{
    unsigned bits = _byteswap_ulong(*(unsigned*)&f);
    return *(float*)&bits;
}

// FUNCTION: 00b98319
long __stdcall Bin_ParseNode(const Field* fields, unsigned fieldCount, Record* records,
                             XuiObject* owner, const Byte** pp, unsigned* remaining,
                             unsigned* count, Pool* pool)
{
    unsigned pos = 0;
    *count = 0;
    const TaggedBits* bits = (const TaggedBits*)*pp;
    *pp += bits->Size();
    *remaining -= bits->Size();
    if (!(bits->header & 7))
        return 0;
    for (unsigned i = 0; i < fieldCount; ++i) {
        if (!bits->TestFlag(i))
            continue;
        const Field* field = &fields[i];
        unsigned n = 1;
        if (field->flags & 1) {
            const TaggedValue* value = (const TaggedValue*)*pp;
            *pp = (const Byte*)value + value->Size();
            *remaining -= value->Size();
            n = value->Read();
        }
        for (unsigned j = 0; j < n; ++j) {
            Record* rec = 0;
            if (records) {
                rec = &records[pos];
                rec->index = (unsigned short)j;
                rec->field = field;
                rec->owner = owner;
            }
            if (field->type == 9) {
                unsigned childCount;
                const Field* children = field->GetFields(&childCount);
                unsigned short size = _byteswap_ushort(*(const unsigned short*)*pp);
                *pp += 2;
                *remaining -= 2;
                if (childCount && rec) {
                    rec->flags |= 0x10;
                    rec->array = pool->AllocRecords(size);
                    if (!rec->array)
                        return 0x8007000e;
                }
                unsigned parsed = 0;
                long hr = Bin_ParseNode(children, childCount, rec ? rec->array->items : 0,
                                        owner, pp, remaining, &parsed, pool);
                if (hr < 0)
                    return hr;
                if (rec)
                    rec->flags |= 4;
            } else if (field->type == 10) {
                unsigned offset = _byteswap_ulong(*(const unsigned*)*pp);
                *pp += 4;
                *remaining -= 4;
                if (rec) {
                    ++owner->refs;
                    rec->owner = owner;
                    rec->data = owner->data + offset;
                    rec->flags = (rec->flags & ~5) | 0x12;
                }
            } else {
                unsigned length = 0;
                // Distinct type cases let VC8 emit the jump table before it merges
                // the identical 32-bit reads for types 2, 3, 6, 7 and 8.
                switch (field->type) {
                case 5:
                    if (rec) rec->value = _byteswap_ushort(*(const unsigned short*)*pp);
                    length = 2;
                    break;
                case 2:
                    if (rec) rec->value = _byteswap_ulong(*(const unsigned*)*pp);
                    length = 4;
                    break;
                case 3:
                    if (rec) rec->value = _byteswap_ulong(*(const unsigned*)*pp);
                    length = 4;
                    break;
                case 6:
                    if (rec) rec->value = _byteswap_ulong(*(const unsigned*)*pp);
                    length = 4;
                    break;
                case 7:
                    if (rec) rec->value = _byteswap_ulong(*(const unsigned*)*pp);
                    length = 4;
                    break;
                case 8:
                    if (rec) rec->value = _byteswap_ulong(*(const unsigned*)*pp);
                    length = 4;
                    break;
                case 1:
                    if (rec) rec->value = **pp;
                    length = 1;
                    break;
                case 4:
                    if (rec) rec->real = SwapFloat(*(const float*)*pp);
                    length = 4;
                    break;
                }
                *pp += length;
                *remaining -= length;
            }
            ++pos;
            ++*count;
        }
    }
    return 0;
}
