// STATUS: MATCH
// DOES: [Combat] Fills the global record at 0x1279280 with four values and sets its length to 16.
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