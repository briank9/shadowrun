// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Reads the codes of a block and copies single bytes and repeats to the output (zlib).
// NAME: inflate_codes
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
#define UPDBITS {s->bitb=b;s->bitk=k;}
#define UPDIN {z->avail_in=n;z->total_in+=p-z->next_in;z->next_in=p;}
#define UPDOUT {s->write=q;}
#define UPDATE {UPDBITS UPDIN UPDOUT}
#define LEAVE {UPDATE return inflate_flush(s,z,r);}
#define LOADIN {p=z->next_in;n=z->avail_in;b=s->bitb;k=s->bitk;}
#define NEEDBYTE {if(n)r=Z_OK;else LEAVE}
#define NEXTBYTE (n--,*p++)
#define NEEDBITS(j) {while(k<(j)){NEEDBYTE;b|=((uLong)NEXTBYTE)<<k;k+=8;}}
#define DUMPBITS(j) {b>>=(j);k-=(j);}
#define WAVAIL (uInt)(q<s->read?s->read-q-1:s->end-q)
#define LOADOUT {q=s->write;m=(uInt)WAVAIL;}
#define WRAP {if(q==s->end&&s->read!=s->window){q=s->window;m=(uInt)WAVAIL;}}
#define FLUSH {UPDOUT r=inflate_flush(s,z,r); LOADOUT}
#define NEEDOUT {if(m==0){WRAP if(m==0){FLUSH WRAP if(m==0) LEAVE}}r=Z_OK;}
#define OUTBYTE(a) {*q++=(Byte)(a);m--;}
#define LOAD {LOADIN LOADOUT}
// zlib 1.1.4 infcodes.c
typedef enum { START, LEN, LENEXT, DIST, DISTEXT, COPY, LIT, WASH, END, BADCODE } inflate_codes_mode;
struct inflate_codes_state {
  inflate_codes_mode mode;
  uInt len;
  union {
    struct { inflate_huft* tree; uInt need; } code;
    uInt lit;
    struct { uInt get; uInt dist; } copy;
  } sub;
  Byte lbits;
  Byte dbits;
  inflate_huft* ltree;
  inflate_huft* dtree;
};
typedef inflate_codes_state inflate_codes_statef;
#define exop word.what.Exop
#define bits word.what.Bits
int inflate_fast(uInt bl, uInt bd, inflate_huft* tl, inflate_huft* td, inflate_blocks_statef* s, z_streamp z);

// FUNCTION: 00bb8b89
int inflate_codes(inflate_blocks_statef* s, z_streamp z, int r)
{
  uInt j;
  inflate_huft* t;
  uInt e;
  uLong b;
  uInt k;
  Bytef* p;
  uInt n;
  Bytef* q;
  uInt m;
  Bytef* f;
  inflate_codes_statef* c = s->sub.decode.codes;

  LOAD

  while (1) switch (c->mode)
  {
    case START:
      if (m >= 258 && n >= 10)
      {
        UPDATE
        r = inflate_fast(c->lbits, c->dbits, c->ltree, c->dtree, s, z);
        LOAD
        if (r != Z_OK)
        {
          c->mode = r == Z_STREAM_END ? WASH : BADCODE;
          break;
        }
      }
      c->sub.code.need = c->lbits;
      c->sub.code.tree = c->ltree;
      c->mode = LEN;
    case LEN:
      j = c->sub.code.need;
      NEEDBITS(j)
      t = c->sub.code.tree + ((uInt)b & inflate_mask[j]);
      DUMPBITS(t->bits)
      e = (uInt)(t->exop);
      if (e == 0)
      {
        c->sub.lit = t->base;
        c->mode = LIT;
        break;
      }
      if (e & 16)
      {
        c->sub.copy.get = e & 15;
        c->len = t->base;
        c->mode = LENEXT;
        break;
      }
      if ((e & 64) == 0)
      {
        c->sub.code.need = e;
        c->sub.code.tree = t + t->base;
        break;
      }
      if (e & 32)
      {
        c->mode = WASH;
        break;
      }
      c->mode = BADCODE;
      z->msg = (char*)"invalid literal/length code";
      r = Z_DATA_ERROR;
      LEAVE
    case LENEXT:
      j = c->sub.copy.get;
      NEEDBITS(j)
      c->len += (uInt)b & inflate_mask[j];
      DUMPBITS(j)
      c->sub.code.need = c->dbits;
      c->sub.code.tree = c->dtree;
      c->mode = DIST;
    case DIST:
      j = c->sub.code.need;
      NEEDBITS(j)
      t = c->sub.code.tree + ((uInt)b & inflate_mask[j]);
      DUMPBITS(t->bits)
      e = (uInt)(t->exop);
      if (e & 16)
      {
        c->sub.copy.get = e & 15;
        c->sub.copy.dist = t->base;
        c->mode = DISTEXT;
        break;
      }
      if ((e & 64) == 0)
      {
        c->sub.code.need = e;
        c->sub.code.tree = t + t->base;
        break;
      }
      c->mode = BADCODE;
      z->msg = (char*)"invalid distance code";
      r = Z_DATA_ERROR;
      LEAVE
    case DISTEXT:
      j = c->sub.copy.get;
      NEEDBITS(j)
      c->sub.copy.dist += (uInt)b & inflate_mask[j];
      DUMPBITS(j)
      c->mode = COPY;
    case COPY:
      f = q - c->sub.copy.dist;
      while (f < s->window)
        f += s->end - s->window;
      while (c->len)
      {
        NEEDOUT
        OUTBYTE(*f++)
        if (f == s->end)
          f = s->window;
        c->len--;
      }
      c->mode = START;
      break;
    case LIT:
      NEEDOUT
      OUTBYTE(c->sub.lit)
      c->mode = START;
      break;
    case WASH:
      if (k > 7)
      {
        k -= 8;
        n++;
        p--;
      }
      FLUSH
      if (s->read != s->write)
        LEAVE
      c->mode = END;
    case END:
      r = Z_STREAM_END;
      LEAVE
    case BADCODE:
      r = Z_DATA_ERROR;
      LEAVE
    default:
      r = Z_STREAM_ERROR;
      LEAVE
  }
}
