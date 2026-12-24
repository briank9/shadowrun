// STATUS: MATCH
// DOES: [Animation] Works out the place of one joint of a model in the world.
// NAME: Adept::RootJointElement::ComposeJoint
struct Mat3x4 {
  float m[4][3];
  Mat3x4* CopyFromBlock(const Mat3x4& source); // 0x514b80
};

struct Skeleton {
  char pad[0x250];
  Mat3x4* world;
  int worldCapacity;
  Mat3x4* previous;
  int previousCapacity;
  Mat3x4* pose;
  int poseCapacity;
  int* parents;
  void ComposeBoneTransform(int index, int);
};

// FUNCTION: 00516540
void Skeleton::ComposeBoneTransform(int index, int) {
  previous[index].CopyFromBlock(pose[index]);
  Mat3x4& out = world[index];
  const Mat3x4& parent = world[parents[index]];
  const Mat3x4& local = pose[index];

  out.m[0][0] = local.m[0][0] * parent.m[0][0] + local.m[0][1] * parent.m[1][0] + local.m[0][2] * parent.m[2][0];
  out.m[1][0] = local.m[1][0] * parent.m[0][0] + local.m[1][1] * parent.m[1][0] + local.m[1][2] * parent.m[2][0];
  out.m[2][0] = local.m[2][0] * parent.m[0][0] + local.m[2][1] * parent.m[1][0] + local.m[2][2] * parent.m[2][0];
  out.m[3][0] = local.m[3][0] * parent.m[0][0] + local.m[3][1] * parent.m[1][0] + local.m[3][2] * parent.m[2][0] + parent.m[3][0];

  out.m[0][1] = local.m[0][0] * parent.m[0][1] + local.m[0][1] * parent.m[1][1] + local.m[0][2] * parent.m[2][1];
  out.m[1][1] = local.m[1][0] * parent.m[0][1] + local.m[1][1] * parent.m[1][1] + local.m[1][2] * parent.m[2][1];
  out.m[2][1] = local.m[2][0] * parent.m[0][1] + local.m[2][1] * parent.m[1][1] + local.m[2][2] * parent.m[2][1];
  out.m[3][1] = local.m[3][0] * parent.m[0][1] + local.m[3][1] * parent.m[1][1] + local.m[3][2] * parent.m[2][1] + parent.m[3][1];

  out.m[0][2] = local.m[0][0] * parent.m[0][2] + local.m[0][1] * parent.m[1][2] + local.m[0][2] * parent.m[2][2];
  out.m[1][2] = local.m[1][0] * parent.m[0][2] + local.m[1][1] * parent.m[1][2] + local.m[1][2] * parent.m[2][2];
  out.m[2][2] = local.m[2][0] * parent.m[0][2] + local.m[2][1] * parent.m[1][2] + local.m[2][2] * parent.m[2][2];
  out.m[3][2] = local.m[3][0] * parent.m[0][2] + local.m[3][1] * parent.m[1][2] + local.m[3][2] * parent.m[2][2] + parent.m[3][2];
}
