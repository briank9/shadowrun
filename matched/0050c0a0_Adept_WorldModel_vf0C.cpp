// STATUS: MATCH
// NAME: Adept::ComponentModel::GetResourceName
// DOES: [Core] Returns the name of the resource the settings of an object come from; virtual function 12 of Adept::ComponentModel.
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
