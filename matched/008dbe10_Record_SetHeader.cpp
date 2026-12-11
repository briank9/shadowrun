// STATUS: MATCH
struct P2 { float x, y; };
struct Rec { int pad0; int type; int c; int d; P2 p; };
extern Rec* g_rec;

// FUNCTION: 008dbe10
void Record_SetHeader(float x, float y, int c, int d)
{
  P2 p;
  p.x = x;
  p.y = y;
  Rec* r = g_rec;
  r->c = c;
  r->d = d;
  r->type = 0x10;
  r->p = p;
}