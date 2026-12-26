// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Reads codes quickly while enough input and output is left (zlib).
// NAME: inflate_fast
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
// zlib 1.1.4 inffast.c
#define exop word.what.Exop
#define bits word.what.Bits
#define GRABBITS(j) {while(k<(j)){b|=((uLong)NEXTBYTE)<<k;k+=8;}}
#define UNGRAB {c=z->avail_in-n;c=(k>>3)<c?k>>3:c;n+=c;p-=c;k-=c<<3;}

// FUNCTION: 00bbafcc
int inflate_fast(uInt bl, uInt bd, inflate_huft* tl, inflate_huft* td, inflate_blocks_statef* s, z_streamp z)
{
  inflate_huft* t;
  uInt e;
  uLong b;
  uInt k;
  Bytef* p;
  uInt n;
  Bytef* q;
  uInt m;
  uInt ml;
  uInt md;
  uInt c;
  uInt d;
  Bytef* r;

  LOAD

  ml = inflate_mask[bl];
  md = inflate_mask[bd];

  do {
    GRABBITS(20)
    if ((e = (t = tl + ((uInt)b & ml))->exop) == 0)
    {
      DUMPBITS(t->bits)
      *q++ = (Byte)t->base;
      m--;
      continue;
    }
    do {
      DUMPBITS(t->bits)
      if (e & 16)
      {
        e &= 15;
        c = t->base + ((uInt)b & inflate_mask[e]);
        DUMPBITS(e)

        GRABBITS(15);
        e = (t = td + ((uInt)b & md))->exop;
        do {
          DUMPBITS(t->bits)
          if (e & 16)
          {
            e &= 15;
            GRABBITS(e)
            d = t->base + ((uInt)b & inflate_mask[e]);
            DUMPBITS(e)

            m -= c;
            r = q - d;
            if (r < s->window)
            {
              do {
                r += s->end - s->window;
              } while (r < s->window);
              e = s->end - r;
              if (c > e)
              {
                c -= e;
                do {
                    *q++ = *r++;
                } while (--e);
                r = s->window;
                do {
                    *q++ = *r++;
                } while (--c);
              }
              else
              {
                *q++ = *r++;  c--;
                *q++ = *r++;  c--;
                do {
                    *q++ = *r++;
                } while (--c);
              }
            }
            else
            {
              *q++ = *r++;  c--;
              *q++ = *r++;  c--;
              do {
                *q++ = *r++;
              } while (--c);
            }
            break;
          }
          else if ((e & 64) == 0)
          {
            t += t->base;
            e = (t += ((uInt)b & inflate_mask[e]))->exop;
          }
          else
          {
            z->msg = (char*)"invalid distance code";
            UNGRAB
            UPDATE
            return Z_DATA_ERROR;
          }
        } while (1);
        break;
      }
      if ((e & 64) == 0)
      {
        t += t->base;
        if ((e = (t += ((uInt)b & inflate_mask[e]))->exop) == 0)
        {
          DUMPBITS(t->bits)
          *q++ = (Byte)t->base;
          m--;
          break;
        }
      }
      else if (e & 32)
      {
        UNGRAB
        UPDATE
        return Z_STREAM_END;
      }
      else
      {
        z->msg = (char*)"invalid literal/length code";
        UNGRAB
        UPDATE
        return Z_DATA_ERROR;
      }
    } while (1);
  } while (m >= 258 && n >= 10);

  UNGRAB
  UPDATE
  return Z_OK;
}
