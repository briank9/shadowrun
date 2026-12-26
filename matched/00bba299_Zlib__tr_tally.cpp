// STATUS: MATCH (zlib 1.1.4 _tr_tally, original source; same file as 00bb983c)
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Notes a single byte or a repeat for the present block; tells whether the block is full (zlib).
// NAME: _tr_tally
// zlib 1.1.4 (deflate side; whole library built with /Gz: everything __stdcall)
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef char charf;
typedef uInt uIntf;
typedef void* voidpf;
typedef unsigned char uch;
typedef uch uchf;
typedef unsigned short ush;
typedef ush ushf;
typedef unsigned long ulg;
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

#define Z_NO_FLUSH      0
#define Z_PARTIAL_FLUSH 1
#define Z_SYNC_FLUSH    2
#define Z_FULL_FLUSH    3
#define Z_FINISH        4
#define Z_OK            0
#define Z_STREAM_END    1
#define Z_NEED_DICT     2
#define Z_ERRNO        (-1)
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR   (-3)
#define Z_MEM_ERROR    (-4)
#define Z_BUF_ERROR    (-5)
#define Z_VERSION_ERROR (-6)
#define Z_DEFAULT_COMPRESSION (-1)
#define Z_FILTERED            1
#define Z_HUFFMAN_ONLY        2
#define Z_DEFAULT_STRATEGY    0
#define Z_BINARY   0
#define Z_ASCII    1
#define Z_UNKNOWN  2
#define Z_DEFLATED   8
#define Z_NULL  0
#define ZLIB_VERSION "1.1.4"
#define MAX_MEM_LEVEL 9
#define MAX_WBITS 15
#define DEF_MEM_LEVEL 8
#define PRESET_DICT 0x20

#define STORED_BLOCK 0
#define STATIC_TREES 1
#define DYN_TREES    2
#define MIN_MATCH  3
#define MAX_MATCH  258

#define LENGTH_CODES 29
#define LITERALS  256
#define L_CODES (LITERALS+1+LENGTH_CODES)
#define D_CODES   30
#define BL_CODES  19
#define HEAP_SIZE (2*L_CODES+1)
#define MAX_BITS 15
#define INIT_STATE    42
#define BUSY_STATE   113
#define FINISH_STATE 666

typedef struct ct_data_s {
    union { ush freq; ush code; } fc;
    union { ush dad; ush len; } dl;
} ct_data;
#define Freq fc.freq
#define Code fc.code
#define Dad  dl.dad
#define Len  dl.len

typedef struct static_tree_desc_s static_tree_desc;
typedef struct tree_desc_s {
    ct_data* dyn_tree;
    int max_code;
    static_tree_desc* stat_desc;
} tree_desc;

typedef ush Pos;
typedef Pos Posf;
typedef unsigned IPos;

typedef struct internal_state {
    z_streamp strm;
    int status;
    Bytef* pending_buf;
    ulg pending_buf_size;
    Bytef* pending_out;
    int pending;
    int noheader;
    Byte data_type;
    Byte method;
    int last_flush;
    uInt w_size;
    uInt w_bits;
    uInt w_mask;
    Bytef* window;
    ulg window_size;
    Posf* prev;
    Posf* head;
    uInt ins_h;
    uInt hash_size;
    uInt hash_bits;
    uInt hash_mask;
    uInt hash_shift;
    long block_start;
    uInt match_length;
    IPos prev_match;
    int match_available;
    uInt strstart;
    uInt match_start;
    uInt lookahead;
    uInt prev_length;
    uInt max_chain_length;
    uInt max_lazy_match;
#define max_insert_length max_lazy_match
    int level;
    int strategy;
    uInt good_match;
    int nice_match;
    struct ct_data_s dyn_ltree[HEAP_SIZE];
    struct ct_data_s dyn_dtree[2*D_CODES+1];
    struct ct_data_s bl_tree[2*BL_CODES+1];
    struct tree_desc_s l_desc;
    struct tree_desc_s d_desc;
    struct tree_desc_s bl_desc;
    ush bl_count[MAX_BITS+1];
    int heap[2*L_CODES+1];
    int heap_len;
    int heap_max;
    uch depth[2*L_CODES+1];
    uchf* l_buf;
    uInt lit_bufsize;
    uInt last_lit;
    ushf* d_buf;
    ulg opt_len;
    ulg static_len;
    uInt matches;
    int last_eob_len;
    ush bi_buf;
    int bi_valid;
} deflate_state;

#define put_byte(s, c) {s->pending_buf[s->pending++] = (c);}
#define MIN_LOOKAHEAD (MAX_MATCH+MIN_MATCH+1)
#define MAX_DIST(s)  ((s)->w_size-MIN_LOOKAHEAD)

extern const char* z_errmsg[10];
#define ERR_MSG(err) z_errmsg[Z_NEED_DICT-(err)]
#define ERR_RETURN(strm,err) return (strm->msg = (char*)ERR_MSG(err), (err))

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
#define zmemcpy memcpy
#define zmemzero(dest, len) memset(dest, 0, len)

#define ZALLOC(strm, items, size) (*((strm)->zalloc))((strm)->opaque, (items), (size))
#define ZFREE(strm, addr) (*((strm)->zfree))((strm)->opaque, (voidpf)(addr))
#define TRY_FREE(s, p) {if (p) ZFREE(s, p);}

voidpf zcalloc(voidpf opaque, unsigned items, unsigned size);
void zcfree(voidpf opaque, voidpf ptr);
uLong adler32(uLong adler, const Bytef* buf, uInt len);

void _tr_init(deflate_state* s);
int _tr_tally(deflate_state* s, unsigned dist, unsigned lc);
void _tr_flush_block(deflate_state* s, charf* buf, ulg stored_len, int eof);
void _tr_align(deflate_state* s);
void _tr_stored_block(deflate_state* s, charf* buf, ulg stored_len, int eof);

extern const uch _length_code[];
extern const uch _dist_code[];
#define d_code(dist) ((dist) < 256 ? _dist_code[dist] : _dist_code[256+((dist)>>7)])
# define _tr_tally_lit(s, c, flush) \
  { uch cc = (c); \
    s->d_buf[s->last_lit] = 0; \
    s->l_buf[s->last_lit++] = cc; \
    s->dyn_ltree[cc].Freq++; \
    flush = (s->last_lit == s->lit_bufsize-1); \
   }
# define _tr_tally_dist(s, distance, length, flush) \
  { uch len = (length); \
    ush dist = (distance); \
    s->d_buf[s->last_lit] = dist; \
    s->l_buf[s->last_lit++] = len; \
    dist--; \
    s->dyn_ltree[_length_code[len]+LITERALS+1].Freq++; \
    s->dyn_dtree[d_code(dist)].Freq++; \
    flush = (s->last_lit == s->lit_bufsize-1); \
  }
// ---- trees.c ----
#define MAX_BL_BITS 7
#define END_BLOCK 256
#define REP_3_6      16
#define REPZ_3_10    17
#define REPZ_11_138  18
#define Buf_size (8 * 2*sizeof(char))
#define SMALLEST 1
typedef int intf;

extern const int extra_lbits[LENGTH_CODES];
extern const int extra_dbits[D_CODES];
extern const int extra_blbits[BL_CODES];
extern const uch bl_order[BL_CODES];
static const ct_data static_ltree[L_CODES+2] = {
{{12},{8}}, {{140},{8}}, {{76},{8}}, {{204},{8}}, {{44},{8}}, {{172},{8}},
{{108},{8}}, {{236},{8}}, {{28},{8}}, {{156},{8}}, {{92},{8}}, {{220},{8}},
{{60},{8}}, {{188},{8}}, {{124},{8}}, {{252},{8}}, {{2},{8}}, {{130},{8}},
{{66},{8}}, {{194},{8}}, {{34},{8}}, {{162},{8}}, {{98},{8}}, {{226},{8}},
{{18},{8}}, {{146},{8}}, {{82},{8}}, {{210},{8}}, {{50},{8}}, {{178},{8}},
{{114},{8}}, {{242},{8}}, {{10},{8}}, {{138},{8}}, {{74},{8}}, {{202},{8}},
{{42},{8}}, {{170},{8}}, {{106},{8}}, {{234},{8}}, {{26},{8}}, {{154},{8}},
{{90},{8}}, {{218},{8}}, {{58},{8}}, {{186},{8}}, {{122},{8}}, {{250},{8}},
{{6},{8}}, {{134},{8}}, {{70},{8}}, {{198},{8}}, {{38},{8}}, {{166},{8}},
{{102},{8}}, {{230},{8}}, {{22},{8}}, {{150},{8}}, {{86},{8}}, {{214},{8}},
{{54},{8}}, {{182},{8}}, {{118},{8}}, {{246},{8}}, {{14},{8}}, {{142},{8}},
{{78},{8}}, {{206},{8}}, {{46},{8}}, {{174},{8}}, {{110},{8}}, {{238},{8}},
{{30},{8}}, {{158},{8}}, {{94},{8}}, {{222},{8}}, {{62},{8}}, {{190},{8}},
{{126},{8}}, {{254},{8}}, {{1},{8}}, {{129},{8}}, {{65},{8}}, {{193},{8}},
{{33},{8}}, {{161},{8}}, {{97},{8}}, {{225},{8}}, {{17},{8}}, {{145},{8}},
{{81},{8}}, {{209},{8}}, {{49},{8}}, {{177},{8}}, {{113},{8}}, {{241},{8}},
{{9},{8}}, {{137},{8}}, {{73},{8}}, {{201},{8}}, {{41},{8}}, {{169},{8}},
{{105},{8}}, {{233},{8}}, {{25},{8}}, {{153},{8}}, {{89},{8}}, {{217},{8}},
{{57},{8}}, {{185},{8}}, {{121},{8}}, {{249},{8}}, {{5},{8}}, {{133},{8}},
{{69},{8}}, {{197},{8}}, {{37},{8}}, {{165},{8}}, {{101},{8}}, {{229},{8}},
{{21},{8}}, {{149},{8}}, {{85},{8}}, {{213},{8}}, {{53},{8}}, {{181},{8}},
{{117},{8}}, {{245},{8}}, {{13},{8}}, {{141},{8}}, {{77},{8}}, {{205},{8}},
{{45},{8}}, {{173},{8}}, {{109},{8}}, {{237},{8}}, {{29},{8}}, {{157},{8}},
{{93},{8}}, {{221},{8}}, {{61},{8}}, {{189},{8}}, {{125},{8}}, {{253},{8}},
{{19},{9}}, {{275},{9}}, {{147},{9}}, {{403},{9}}, {{83},{9}}, {{339},{9}},
{{211},{9}}, {{467},{9}}, {{51},{9}}, {{307},{9}}, {{179},{9}}, {{435},{9}},
{{115},{9}}, {{371},{9}}, {{243},{9}}, {{499},{9}}, {{11},{9}}, {{267},{9}},
{{139},{9}}, {{395},{9}}, {{75},{9}}, {{331},{9}}, {{203},{9}}, {{459},{9}},
{{43},{9}}, {{299},{9}}, {{171},{9}}, {{427},{9}}, {{107},{9}}, {{363},{9}},
{{235},{9}}, {{491},{9}}, {{27},{9}}, {{283},{9}}, {{155},{9}}, {{411},{9}},
{{91},{9}}, {{347},{9}}, {{219},{9}}, {{475},{9}}, {{59},{9}}, {{315},{9}},
{{187},{9}}, {{443},{9}}, {{123},{9}}, {{379},{9}}, {{251},{9}}, {{507},{9}},
{{7},{9}}, {{263},{9}}, {{135},{9}}, {{391},{9}}, {{71},{9}}, {{327},{9}},
{{199},{9}}, {{455},{9}}, {{39},{9}}, {{295},{9}}, {{167},{9}}, {{423},{9}},
{{103},{9}}, {{359},{9}}, {{231},{9}}, {{487},{9}}, {{23},{9}}, {{279},{9}},
{{151},{9}}, {{407},{9}}, {{87},{9}}, {{343},{9}}, {{215},{9}}, {{471},{9}},
{{55},{9}}, {{311},{9}}, {{183},{9}}, {{439},{9}}, {{119},{9}}, {{375},{9}},
{{247},{9}}, {{503},{9}}, {{15},{9}}, {{271},{9}}, {{143},{9}}, {{399},{9}},
{{79},{9}}, {{335},{9}}, {{207},{9}}, {{463},{9}}, {{47},{9}}, {{303},{9}},
{{175},{9}}, {{431},{9}}, {{111},{9}}, {{367},{9}}, {{239},{9}}, {{495},{9}},
{{31},{9}}, {{287},{9}}, {{159},{9}}, {{415},{9}}, {{95},{9}}, {{351},{9}},
{{223},{9}}, {{479},{9}}, {{63},{9}}, {{319},{9}}, {{191},{9}}, {{447},{9}},
{{127},{9}}, {{383},{9}}, {{255},{9}}, {{511},{9}}, {{0},{7}}, {{64},{7}},
{{32},{7}}, {{96},{7}}, {{16},{7}}, {{80},{7}}, {{48},{7}}, {{112},{7}},
{{8},{7}}, {{72},{7}}, {{40},{7}}, {{104},{7}}, {{24},{7}}, {{88},{7}},
{{56},{7}}, {{120},{7}}, {{4},{7}}, {{68},{7}}, {{36},{7}}, {{100},{7}},
{{20},{7}}, {{84},{7}}, {{52},{7}}, {{116},{7}}, {{3},{8}}, {{131},{8}},
{{67},{8}}, {{195},{8}}, {{35},{8}}, {{163},{8}}, {{99},{8}}, {{227},{8}}
};
static const ct_data static_dtree[D_CODES] = {
{{0},{5}}, {{16},{5}}, {{8},{5}}, {{24},{5}}, {{4},{5}}, {{20},{5}},
{{12},{5}}, {{28},{5}}, {{2},{5}}, {{18},{5}}, {{10},{5}}, {{26},{5}},
{{6},{5}}, {{22},{5}}, {{14},{5}}, {{30},{5}}, {{1},{5}}, {{17},{5}},
{{9},{5}}, {{25},{5}}, {{5},{5}}, {{21},{5}}, {{13},{5}}, {{29},{5}},
{{3},{5}}, {{19},{5}}, {{11},{5}}, {{27},{5}}, {{7},{5}}, {{23},{5}}
};
extern const int base_length[LENGTH_CODES];
extern const int base_dist[D_CODES];

struct static_tree_desc_s {
    const ct_data* static_tree;
    const intf* extra_bits;
    int extra_base;
    int elems;
    int max_length;
};

static static_tree_desc static_l_desc = {static_ltree, extra_lbits, LITERALS+1, L_CODES, MAX_BITS};
static static_tree_desc static_d_desc = {static_dtree, extra_dbits, 0, D_CODES, MAX_BITS};
static static_tree_desc static_bl_desc = {(const ct_data*)0, extra_blbits, 0, BL_CODES, MAX_BL_BITS};

static void tr_static_init(void);
static void init_block(deflate_state* s);
static void pqdownheap(deflate_state* s, ct_data* tree, int k);
static void gen_bitlen(deflate_state* s, tree_desc* desc);
static void gen_codes(ct_data* tree, int max_code, ush* bl_count);
static void build_tree(deflate_state* s, tree_desc* desc);
static void scan_tree(deflate_state* s, ct_data* tree, int max_code);
static void send_tree(deflate_state* s, ct_data* tree, int max_code);
static int build_bl_tree(deflate_state* s);
static void send_all_trees(deflate_state* s, int lcodes, int dcodes, int blcodes);
static void compress_block(deflate_state* s, ct_data* ltree, ct_data* dtree);
static void set_data_type(deflate_state* s);
static unsigned bi_reverse(unsigned value, int length);
static void bi_windup(deflate_state* s);
static void bi_flush(deflate_state* s);
static void copy_block(deflate_state* s, charf* buf, unsigned len, int header);

#define send_code(s, c, tree) send_bits(s, tree[c].Code, tree[c].Len)

#define put_short(s, w) { \
    put_byte(s, (uch)((w) & 0xff)); \
    put_byte(s, (uch)((ush)(w) >> 8)); \
}

#define send_bits(s, value, length) \
{ int len = length;\
  if (s->bi_valid > (int)Buf_size - len) {\
    int val = value;\
    s->bi_buf |= (val << s->bi_valid);\
    put_short(s, s->bi_buf);\
    s->bi_buf = (ush)val >> (Buf_size - s->bi_valid);\
    s->bi_valid += len - Buf_size;\
  } else {\
    s->bi_buf |= (value) << s->bi_valid;\
    s->bi_valid += len;\
  }\
}

#define MAX(a,b) (a >= b ? a : b)

static void tr_static_init()
{
}

// (also in this TU: 00bba899, see its own file)
void _tr_init(deflate_state* s)
{
    tr_static_init();

    s->l_desc.dyn_tree = s->dyn_ltree;
    s->l_desc.stat_desc = &static_l_desc;

    s->d_desc.dyn_tree = s->dyn_dtree;
    s->d_desc.stat_desc = &static_d_desc;

    s->bl_desc.dyn_tree = s->bl_tree;
    s->bl_desc.stat_desc = &static_bl_desc;

    s->bi_buf = 0;
    s->bi_valid = 0;
    s->last_eob_len = 8;

    init_block(s);
}

static void init_block(deflate_state* s)
{
    int n;

    for (n = 0; n < L_CODES;  n++) s->dyn_ltree[n].Freq = 0;
    for (n = 0; n < D_CODES;  n++) s->dyn_dtree[n].Freq = 0;
    for (n = 0; n < BL_CODES; n++) s->bl_tree[n].Freq = 0;

    s->dyn_ltree[END_BLOCK].Freq = 1;
    s->opt_len = s->static_len = 0L;
    s->last_lit = s->matches = 0;
}

#define pqremove(s, tree, top) \
{\
    top = s->heap[SMALLEST]; \
    s->heap[SMALLEST] = s->heap[s->heap_len--]; \
    pqdownheap(s, tree, SMALLEST); \
}

#define smaller(tree, n, m, depth) \
   (tree[n].Freq < tree[m].Freq || \
   (tree[n].Freq == tree[m].Freq && depth[n] <= depth[m]))

// (also in this TU: 00bb989a, see its own file)
static void pqdownheap(deflate_state* s, ct_data* tree, int k)
{
    int v = s->heap[k];
    int j = k << 1;
    while (j <= s->heap_len) {
        if (j < s->heap_len &&
            smaller(tree, s->heap[j+1], s->heap[j], s->depth)) {
            j++;
        }
        if (smaller(tree, v, s->heap[j], s->depth)) break;

        s->heap[k] = s->heap[j];  k = j;

        j <<= 1;
    }
    s->heap[k] = v;
}

// (also in this TU: 00bb994c, see its own file)
static void gen_bitlen(deflate_state* s, tree_desc* desc)
{
    ct_data* tree        = desc->dyn_tree;
    int max_code         = desc->max_code;
    const ct_data* stree = desc->stat_desc->static_tree;
    const intf* extra    = desc->stat_desc->extra_bits;
    int base             = desc->stat_desc->extra_base;
    int max_length       = desc->stat_desc->max_length;
    int h;
    int n, m;
    int bits;
    int xbits;
    ush f;
    int overflow = 0;

    for (bits = 0; bits <= MAX_BITS; bits++) s->bl_count[bits] = 0;

    tree[s->heap[s->heap_max]].Len = 0;

    for (h = s->heap_max+1; h < HEAP_SIZE; h++) {
        n = s->heap[h];
        bits = tree[tree[n].Dad].Len + 1;
        if (bits > max_length) bits = max_length, overflow++;
        tree[n].Len = (ush)bits;

        if (n > max_code) continue;

        s->bl_count[bits]++;
        xbits = 0;
        if (n >= base) xbits = extra[n-base];
        f = tree[n].Freq;
        s->opt_len += (ulg)f * (bits + xbits);
        if (stree) s->static_len += (ulg)f * (stree[n].Len + xbits);
    }
    if (overflow == 0) return;

    do {
        bits = max_length-1;
        while (s->bl_count[bits] == 0) bits--;
        s->bl_count[bits]--;
        s->bl_count[bits+1] += 2;
        s->bl_count[max_length]--;
        overflow -= 2;
    } while (overflow > 0);

    for (bits = max_length; bits != 0; bits--) {
        n = s->bl_count[bits];
        while (n != 0) {
            m = s->heap[--h];
            if (m > max_code) continue;
            if (tree[m].Len != (unsigned) bits) {
                s->opt_len += ((long)bits - (long)tree[m].Len)
                              *(long)tree[m].Freq;
                tree[m].Len = (ush)bits;
            }
            n--;
        }
    }
}

// (also in this TU: 00bba900, see its own file)
static void gen_codes(ct_data* tree, int max_code, ush* bl_count)
{
    ush next_code[MAX_BITS+1];
    ush code = 0;
    int bits;
    int n;

    for (bits = 1; bits <= MAX_BITS; bits++) {
        next_code[bits] = code = (code + bl_count[bits-1]) << 1;
    }
    for (n = 0;  n <= max_code; n++) {
        int len = tree[n].Len;
        if (len == 0) continue;
        tree[n].Code = bi_reverse(next_code[len]++, len);
    }
}

// (also in this TU: 00bba984, see its own file)
static void build_tree(deflate_state* s, tree_desc* desc)
{
    ct_data* tree         = desc->dyn_tree;
    const ct_data* stree  = desc->stat_desc->static_tree;
    int elems             = desc->stat_desc->elems;
    int n, m;
    int max_code = -1;
    int node;

    s->heap_len = 0, s->heap_max = HEAP_SIZE;

    for (n = 0; n < elems; n++) {
        if (tree[n].Freq != 0) {
            s->heap[++(s->heap_len)] = max_code = n;
            s->depth[n] = 0;
        } else {
            tree[n].Len = 0;
        }
    }

    while (s->heap_len < 2) {
        node = s->heap[++(s->heap_len)] = (max_code < 2 ? ++max_code : 0);
        tree[node].Freq = 1;
        s->depth[node] = 0;
        s->opt_len--; if (stree) s->static_len -= stree[node].Len;
    }
    desc->max_code = max_code;

    for (n = s->heap_len/2; n >= 1; n--) pqdownheap(s, tree, n);

    node = elems;
    do {
        pqremove(s, tree, n);
        m = s->heap[SMALLEST];

        s->heap[--(s->heap_max)] = n;
        s->heap[--(s->heap_max)] = m;

        tree[node].Freq = tree[n].Freq + tree[m].Freq;
        s->depth[node] = (uch) (MAX(s->depth[n], s->depth[m]) + 1);
        tree[n].Dad = tree[m].Dad = (ush)node;
        s->heap[SMALLEST] = node++;
        pqdownheap(s, tree, SMALLEST);

    } while (s->heap_len >= 2);

    s->heap[--(s->heap_max)] = s->heap[SMALLEST];

    gen_bitlen(s, (tree_desc*)desc);

    gen_codes ((ct_data*)tree, max_code, s->bl_count);
}

// (also in this TU: 00bb9b09, see its own file)
static void scan_tree(deflate_state* s, ct_data* tree, int max_code)
{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].Len;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;
    tree[max_code+1].Len = (ush)0xffff;

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n+1].Len;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            s->bl_tree[curlen].Freq += count;
        } else if (curlen != 0) {
            if (curlen != prevlen) s->bl_tree[curlen].Freq++;
            s->bl_tree[REP_3_6].Freq++;
        } else if (count <= 10) {
            s->bl_tree[REPZ_3_10].Freq++;
        } else {
            s->bl_tree[REPZ_11_138].Freq++;
        }
        count = 0; prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138, min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6, min_count = 3;
        } else {
            max_count = 7, min_count = 4;
        }
    }
}

// (also in this TU: 00bb9bc7, see its own file)
static void send_tree(deflate_state* s, ct_data* tree, int max_code)
{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].Len;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n+1].Len;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            do { send_code(s, curlen, s->bl_tree); } while (--count != 0);

        } else if (curlen != 0) {
            if (curlen != prevlen) {
                send_code(s, curlen, s->bl_tree); count--;
            }
            send_code(s, REP_3_6, s->bl_tree); send_bits(s, count-3, 2);

        } else if (count <= 10) {
            send_code(s, REPZ_3_10, s->bl_tree); send_bits(s, count-3, 3);

        } else {
            send_code(s, REPZ_11_138, s->bl_tree); send_bits(s, count-11, 7);
        }
        count = 0; prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138, min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6, min_count = 3;
        } else {
            max_count = 7, min_count = 4;
        }
    }
}

// (also in this TU: 00bbab62, see its own file)
static int build_bl_tree(deflate_state* s)
{
    int max_blindex;

    scan_tree(s, (ct_data*)s->dyn_ltree, s->l_desc.max_code);
    scan_tree(s, (ct_data*)s->dyn_dtree, s->d_desc.max_code);

    build_tree(s, (tree_desc*)(&(s->bl_desc)));

    for (max_blindex = BL_CODES-1; max_blindex >= 3; max_blindex--) {
        if (s->bl_tree[bl_order[max_blindex]].Len != 0) break;
    }
    s->opt_len += 3*(max_blindex+1) + 5+5+4;

    return max_blindex;
}

// (also in this TU: 00bba061, see its own file)
static void send_all_trees(deflate_state* s, int lcodes, int dcodes, int blcodes)
{
    int rank;

    send_bits(s, lcodes-257, 5);
    send_bits(s, dcodes-1,   5);
    send_bits(s, blcodes-4,  4);
    for (rank = 0; rank < blcodes; rank++) {
        send_bits(s, s->bl_tree[bl_order[rank]].Len, 3);
    }
    send_tree(s, (ct_data*)s->dyn_ltree, lcodes-1);
    send_tree(s, (ct_data*)s->dyn_dtree, dcodes-1);
}

// (also in this TU: 00bbabc0, see its own file)
void _tr_stored_block(deflate_state* s, charf* buf, ulg stored_len, int eof)
{
    send_bits(s, (STORED_BLOCK<<1)+eof, 3);
    copy_block(s, buf, (unsigned)stored_len, 1);
}

// (also in this TU: 00bbac4c, see its own file)
void _tr_align(deflate_state* s)
{
    send_bits(s, STATIC_TREES<<1, 3);
    send_code(s, END_BLOCK, static_ltree);
    bi_flush(s);
    if (1 + s->last_eob_len + 10 - s->bi_valid < 9) {
        send_bits(s, STATIC_TREES<<1, 3);
        send_code(s, END_BLOCK, static_ltree);
        bi_flush(s);
    }
    s->last_eob_len = 7;
}

// (also in this TU: 00bbae15, see its own file)
void _tr_flush_block(deflate_state* s, charf* buf, ulg stored_len, int eof)
{
    ulg opt_lenb, static_lenb;
    int max_blindex = 0;

    if (s->level > 0) {
        if (s->data_type == Z_UNKNOWN) set_data_type(s);

        build_tree(s, (tree_desc*)(&(s->l_desc)));
        build_tree(s, (tree_desc*)(&(s->d_desc)));
        max_blindex = build_bl_tree(s);

        opt_lenb = (s->opt_len+3+7)>>3;
        static_lenb = (s->static_len+3+7)>>3;

        if (static_lenb <= opt_lenb) opt_lenb = static_lenb;

    } else {
        opt_lenb = static_lenb = stored_len + 5;
    }

    if (stored_len+4 <= opt_lenb && buf != (char*)0) {
        _tr_stored_block(s, buf, stored_len, eof);
    } else if (static_lenb == opt_lenb) {
        send_bits(s, (STATIC_TREES<<1)+eof, 3);
        compress_block(s, (ct_data*)static_ltree, (ct_data*)static_dtree);
    } else {
        send_bits(s, (DYN_TREES<<1)+eof, 3);
        send_all_trees(s, s->l_desc.max_code+1, s->d_desc.max_code+1,
                       max_blindex+1);
        compress_block(s, (ct_data*)s->dyn_ltree, (ct_data*)s->dyn_dtree);
    }
    init_block(s);

    if (eof) {
        bi_windup(s);
    }
}

// FUNCTION: 00bba299
int _tr_tally(deflate_state* s, unsigned dist, unsigned lc)
{
    s->d_buf[s->last_lit] = (ush)dist;
    s->l_buf[s->last_lit++] = (uch)lc;
    if (dist == 0) {
        s->dyn_ltree[lc].Freq++;
    } else {
        s->matches++;
        dist--;
        s->dyn_ltree[_length_code[lc]+LITERALS+1].Freq++;
        s->dyn_dtree[d_code(dist)].Freq++;
    }
    return (s->last_lit == s->lit_bufsize-1);
}

// (also in this TU: 00bba330, see its own file)
static void compress_block(deflate_state* s, ct_data* ltree, ct_data* dtree)
{
    unsigned dist;
    int lc;
    unsigned lx = 0;
    unsigned code;
    int extra;

    if (s->last_lit != 0) do {
        dist = s->d_buf[lx];
        lc = s->l_buf[lx++];
        if (dist == 0) {
            send_code(s, lc, ltree);
        } else {
            code = _length_code[lc];
            send_code(s, code+LITERALS+1, ltree);
            extra = extra_lbits[code];
            if (extra != 0) {
                lc -= base_length[code];
                send_bits(s, lc, extra);
            }
            dist--;
            code = d_code(dist);

            send_code(s, code, dtree);
            extra = extra_dbits[code];
            if (extra != 0) {
                dist -= base_dist[code];
                send_bits(s, dist, extra);
            }
        }
    } while (lx < s->last_lit);

    send_code(s, END_BLOCK, ltree);
    s->last_eob_len = ltree[END_BLOCK].Len;
}

// (also in this TU: 00bba6e5, see its own file)
static void set_data_type(deflate_state* s)
{
    int n = 0;
    unsigned ascii_freq = 0;
    unsigned bin_freq = 0;
    while (n < 7)        bin_freq += s->dyn_ltree[n++].Freq;
    while (n < 128)    ascii_freq += s->dyn_ltree[n++].Freq;
    while (n < LITERALS) bin_freq += s->dyn_ltree[n++].Freq;
    s->data_type = (Byte)(bin_freq > (ascii_freq >> 2) ? Z_BINARY : Z_ASCII);
}

static unsigned bi_reverse(unsigned code, int len)
{
    register unsigned res = 0;
    do {
        res |= code & 1;
        code >>= 1, res <<= 1;
    } while (--len > 0);
    return res >> 1;
}

// (also in this TU: 00bba75b, see its own file)
static void bi_flush(deflate_state* s)
{
    if (s->bi_valid == 16) {
        put_short(s, s->bi_buf);
        s->bi_buf = 0;
        s->bi_valid = 0;
    } else if (s->bi_valid >= 8) {
        put_byte(s, (Byte)s->bi_buf);
        s->bi_buf >>= 8;
        s->bi_valid -= 8;
    }
}

// (also in this TU: 00bba7c8, see its own file)
static void bi_windup(deflate_state* s)
{
    if (s->bi_valid > 8) {
        put_short(s, s->bi_buf);
    } else if (s->bi_valid > 0) {
        put_byte(s, (Byte)s->bi_buf);
    }
    s->bi_buf = 0;
    s->bi_valid = 0;
}

// (also in this TU: 00bba81f, see its own file)
static void copy_block(deflate_state* s, charf* buf, unsigned len, int header)
{
    bi_windup(s);
    s->last_eob_len = 8;

    if (header) {
        put_short(s, (ush)len);
        put_short(s, (ush)~len);
    }
    while (len--) {
        put_byte(s, *buf++);
    }
}
