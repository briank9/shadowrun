// STATUS: 17.4% partial: compiler folds f ^= ((2b ^ f) & 2) differently; ~80 type/expr variants tried, none matched
struct Obj { unsigned f; void FUN_005d9740(unsigned char b); };
// FUNCTION: 005d9740
void Obj::FUN_005d9740(unsigned char b) { unsigned t = (b + b) ^ f; f ^= (t & 2); }
