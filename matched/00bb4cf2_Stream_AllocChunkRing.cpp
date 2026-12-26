// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Font] Hands out a block of packed outlines: from the common list of blocks, or read and unpacked, replacing the oldest one when there are too many.
// NAME: GlyphReader_GetBlock
typedef unsigned char Byte;
typedef unsigned short Word;
struct Source { char pad[0x14]; };
struct Stream {
    Source* source;
    int pad;
    unsigned base;
    int pad2;
    Byte* offsets;
    char pad3[0x10c];
    unsigned blockSize;
    Byte* input;
};
struct Chunk {
    Chunk *next, *prev;
    Source* source;
    Word block, length, capacity;
    Byte* data;
};
struct Cache {
    Chunk *first, *prev;
    Chunk sentinel;
};
extern Cache g_cache;
extern void ListUnlinkNode(Chunk*);
extern void ListHead_InitSelfLinks(Chunk*);
extern void List_InsertNodeBefore(Chunk*, Cache*);
extern void* Alloc(unsigned);
extern void Free(void*);
extern int ReadRange(void*, unsigned, unsigned, Byte*);
extern int Uncompress(Byte*, unsigned*, const Byte*, unsigned);

// FUNCTION: 00bb4cf2
Byte* Stream_AllocChunkRing(Stream* stream, unsigned index, unsigned* size) {
    *size = 0;
    unsigned capacity = 0;
    unsigned total = 0;
    const Byte* p = stream->offsets + 4 * index;
    Word block = (Word)((p[0] << 8) | p[1]);
    Word offset = (Word)((p[2] << 8) | p[3]);
    Word nextBlock = (Word)((p[4] << 8) | p[5]);
    Word nextOffset = (Word)((p[6] << 8) | p[7]);
    Chunk* chunk;
    for (chunk = g_cache.first; chunk != &g_cache.sentinel; chunk = chunk->next) {
        total += chunk->capacity;
        if (chunk->block == block && stream->source == chunk->source) break;
    }
    if (chunk == &g_cache.sentinel) {
        chunk = 0;
        if (!stream->input) return 0;
        capacity = stream->blockSize;
        if (!stream->blockSize) capacity = 0x4000;
        while (total + capacity > 0x8000) {
            Chunk* tail = g_cache.sentinel.prev;
            ListUnlinkNode(tail);
            total -= tail->capacity;
            if (!chunk && tail->capacity >= capacity) {
                chunk = tail;
                chunk->source = stream->source;
                chunk->block = block;
                chunk->length = tail->capacity;
                ListHead_InitSelfLinks(chunk);
            } else {
                Free(tail->data);
                Free(tail);
            }
        }
        if (!chunk) {
            chunk = (Chunk*)Alloc(sizeof(Chunk));
            if (!chunk) return 0;
            chunk->data = (Byte*)Alloc(capacity);
            if (!chunk->data) {
                Free(chunk);
                return 0;
            }
            chunk->source = stream->source;
            chunk->block = block;
            chunk->length = 0;
            chunk->capacity = (Word)capacity;
            ListHead_InitSelfLinks(chunk);
        }
        if (ReadRange(stream->source + 1, stream->base + block * 4096, 4096, stream->input) < 0) {
            Free(chunk->data);
            Free(chunk);
            return 0;
        }
        if (Uncompress(chunk->data, (unsigned*)&capacity, stream->input, 4096) != 0) {
            Free(chunk->data);
            Free(chunk);
            return 0;
        }
        chunk->length = (Word)capacity;
    } else {
        ListUnlinkNode(chunk);
    }
    List_InsertNodeBefore(chunk, &g_cache);
    Word length;
    if (block == nextBlock) length = nextOffset - offset; else length = chunk->length - offset;
    if (length) {
        Byte* r = chunk->data + offset;
        *size = length;
        return r;
    }
    return 0;
}
