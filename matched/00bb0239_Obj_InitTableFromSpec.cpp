// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Starts an unpacking with a chosen window size; checks the version and structure size (zlib).
// NAME: inflateInit2_00bb0239
// zlib 1.1.4 inflate.c (whole library built with /Gz: everything __stdcall)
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

struct inflate_blocks_state;
typedef inflate_blocks_state inflate_blocks_statef;
typedef uLong (*check_func)(uLong check, const Bytef* buf, uInt len);

typedef enum {
  METHOD, FLAG, DICT4, DICT3, DICT2, DICT1, DICT0, BLOCKS,
  CHECK4, CHECK3, CHECK2, CHECK1, DONE, BAD
} inflate_mode;

struct internal_state {
  inflate_mode mode;
  union {
    uInt method;
    struct { uLong was; uLong need; } check;
    uInt marker;
  } sub;
  int nowrap;
  uInt wbits;
  inflate_blocks_statef* blocks;
};

#define Z_NO_FLUSH 0
#define Z_FINISH 4
#define Z_OK 0
#define Z_STREAM_END 1
#define Z_NEED_DICT 2
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_BUF_ERROR (-5)
#define Z_VERSION_ERROR (-6)
#define Z_NULL 0
#define Z_DEFLATED 8
#define PRESET_DICT 0x20
#define ZLIB_VERSION "1.1.4"

#define ZALLOC(strm, items, size) (*((strm)->zalloc))((strm)->opaque, (items), (size))
#define ZFREE(strm, addr) (*((strm)->zfree))((strm)->opaque, (voidpf)(addr))

voidpf zcalloc(voidpf opaque, unsigned items, unsigned size);
void zcfree(voidpf opaque, voidpf ptr);
uLong adler32(uLong adler, const Bytef* buf, uInt len);
inflate_blocks_statef* inflate_blocks_new(z_streamp z, check_func c, uInt w);
int inflate_blocks(inflate_blocks_statef*, z_streamp, int);
void inflate_blocks_reset(inflate_blocks_statef*, z_streamp, uLong*);
int inflate_blocks_free(inflate_blocks_statef*, z_streamp);
void inflate_set_dictionary(inflate_blocks_statef* s, const Bytef* d, uInt n);
int inflate_blocks_sync_point(inflate_blocks_statef* s);
int inflateReset(z_streamp z);
int inflateEnd(z_streamp z);
int inflateInit2_(z_streamp z, int w, const char* version, int stream_size);

// FUNCTION: 00bb0239
int inflateInit2_(z_streamp z, int w, const char* version, int stream_size)
{
  if (version == Z_NULL || version[0] != ZLIB_VERSION[0] ||
      stream_size != sizeof(z_stream))
      return Z_VERSION_ERROR;

  if (z == Z_NULL)
    return Z_STREAM_ERROR;
  z->msg = Z_NULL;
  if (z->zalloc == Z_NULL)
  {
    z->zalloc = zcalloc;
    z->opaque = (voidpf)0;
  }
  if (z->zfree == Z_NULL) z->zfree = zcfree;
  if ((z->state = (struct internal_state*)
       ZALLOC(z,1,sizeof(struct internal_state))) == Z_NULL)
    return Z_MEM_ERROR;
  z->state->blocks = Z_NULL;

  z->state->nowrap = 0;
  if (w < 0)
  {
    w = - w;
    z->state->nowrap = 1;
  }

  if (w < 8 || w > 15)
  {
    inflateEnd(z);
    return Z_STREAM_ERROR;
  }
  z->state->wbits = (uInt)w;

  if ((z->state->blocks =
      inflate_blocks_new(z, z->state->nowrap ? Z_NULL : adler32, (uInt)1 << w))
      == Z_NULL)
  {
    inflateEnd(z);
    return Z_MEM_ERROR;
  }

  inflateReset(z);
  return Z_OK;
}
