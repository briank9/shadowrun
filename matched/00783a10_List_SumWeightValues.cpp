// STATUS: MATCH
struct SumNodeB { SumNodeB* next; int pad_4; float v; };
struct SumListB {
  char pad_0[0x1f4];
  SumNodeB* sentinel;
  float SumWeightValues();
};
// FUNCTION: 0x00783a10
float SumListB::SumWeightValues() {
  float sum = 0.0f;
  SumNodeB* s = sentinel;
  for (SumNodeB* p = s->next; p != s; p = p->next) sum = p->v + sum;
  return sum;
}
