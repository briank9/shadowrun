// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Copies unpacked data from the window to the output and adds it to the check sum (zlib).
// NAME: inflate_flush
// zlib 1.1.4 infblock.c inflate_blocks (whole file built with /Gz: everything __stdcall)
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef uInt uIntf;
typedef void* voidpf;
typedef voidpf (*alloc_func)(voidpf opaque, uInt items, uInt size);
typedef void (*free_func)(voidpf opaque, voidpf address);

struct z_stream {
  Bytef* next_in; uInt avail_in; uLong total_in;
  Bytef* next_out; uInt avail_out; uLong total_out;
  char* msg; struct internal_state* state;
  alloc_func zalloc; free_func zfree; voidpf opaque;
  int data_type; uLong adler; uLong reserved;
};
typedef z_stream* z_streamp;

struct inflate_huft {
  union { struct { Byte Exop; Byte Bits; } what; uInt pad; } word;
  uInt base;
};
struct inflate_codes_state;
typedef uLong (*check_func)(uLong check, const Bytef* buf, uInt len);

enum inflate_block_mode { TYPE, LENS, STORED, TABLE, BTREE, DTREE, CODES, DRY, DONE, BAD };

struct inflate_blocks_state {
  inflate_block_mode mode;
  union {
    uInt left;
    struct { uInt table; uInt index; uIntf* blens; uInt bb; inflate_huft* tb; } trees;
    struct { inflate_codes_state* codes; } decode;
  } sub;
  uInt last;
  uInt bitk;
  uLong bitb;
  inflate_huft* hufts;
  Bytef* window;
  Bytef* end;
  Bytef* read;
  Bytef* write;
  check_func checkfn;
  uLong check;
};
typedef inflate_blocks_state inflate_blocks_statef;

#define Z_OK 0
#define Z_STREAM_END 1
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_NULL 0
#define Z_BUF_ERROR (-5)

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#define zmemcpy memcpy
extern const uInt border[];
extern uInt inflate_mask[17];
int inflate_flush(inflate_blocks_statef* s, z_streamp z, int r);
int inflate_codes(inflate_blocks_statef* s, z_streamp z, int r);
void inflate_codes_free(inflate_codes_state* c, z_streamp z);
inflate_codes_state* inflate_codes_new(uInt bl, uInt bd, inflate_huft* tl, inflate_huft* td, z_streamp z);
int inflate_trees_bits(uIntf* c, uIntf* bb, inflate_huft** tb, inflate_huft* hp, z_streamp z);
int inflate_trees_dynamic(uInt nl, uInt nd, uIntf* c, uIntf* bl, uIntf* bd, inflate_huft** tl, inflate_huft** td,
                          inflate_huft* hp, z_streamp z);
int inflate_trees_fixed(uIntf* bl, uIntf* bd, inflate_huft** tl, inflate_huft** td, z_streamp z);

#define ZALLOC(strm, items, size) (*((strm)->zalloc))((strm)->opaque, (items), (size))
#define ZFREE(strm, addr) (*((strm)->zfree))((strm)->opaque, (voidpf)(addr))

#define UPDBITS {s->bitb=b;s->bitk=k;}
#define TYPE_ TYPE
// zlib 1.1.4 infutil.c

// FUNCTION: 00bb9618
int inflate_flush(inflate_blocks_statef* s, z_streamp z, int r)
{
  uInt n;
  Bytef* p;
  Bytef* q;

  p = z->next_out;
  q = s->read;

  n = (uInt)((q <= s->write ? s->write : s->end) - q);
  if (n > z->avail_out) n = z->avail_out;
  if (n && r == Z_BUF_ERROR) r = Z_OK;

  z->avail_out -= n;
  z->total_out += n;

  if (s->checkfn != Z_NULL)
    z->adler = s->check = (*s->checkfn)(s->check, q, n);

  zmemcpy(p, q, n);
  p += n;
  q += n;

  if (q == s->end)
  {
    q = s->window;
    if (s->write == s->end)
      s->write = s->window;

    n = (uInt)(s->write - q);
    if (n > z->avail_out) n = z->avail_out;
    if (n && r == Z_BUF_ERROR) r = Z_OK;

    z->avail_out -= n;
    z->total_out += n;

    if (s->checkfn != Z_NULL)
      z->adler = s->check = (*s->checkfn)(s->check, q, n);

    zmemcpy(p, q, n);
    p += n;
    q += n;
  }

  z->next_out = p;
  s->read = q;

  return r;
}
