// STATUS: MATCH
// DOES: [AI] Returns the average of how many bots are in the areas of a plan step.
// NAME: sr::interestingAreaOfOp::GetAverageOccupancy
struct Entry {
  int Classify(char* p);            // 0x59de80
};
struct List;
struct ListIt {
  List* list;
  int cur;
  ListIt(List* l) : list(l), cur(0) {}
  void Reset();                     // 0x480c70
  Entry* Next();                    // 0x480de0
  void Step();                      // 0x480d20
};
struct List { int d; };
struct Stats {
  char pad_0[0x48];
  List list;
  int Average(char key);
};

// FUNCTION: 00859fe0
int Stats::Average(char key)
{
  ListIt it(&list);
  it.Reset();
  float count = 0.0f;
  float sum = 0.0f;
  Entry* e;
  while ((e = it.Next()) != 0) {
    it.Step();
    count += 1.0;
    sum = (float)e->Classify(&key) + sum;
  }
  if (count != 0.0f)
    return (int)(float)(sum / count);
  return (int)sum;
}
