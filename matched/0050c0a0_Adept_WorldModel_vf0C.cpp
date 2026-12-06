// STATUS: MATCH
struct WorldModel {
  void* CreateStream(void* p);
  void* vf0C(void* p);
};
// FUNCTION: 0050c0a0
void* WorldModel::vf0C(void* p) {
  volatile int z = 0;
  CreateStream(p);
  return p;
}
