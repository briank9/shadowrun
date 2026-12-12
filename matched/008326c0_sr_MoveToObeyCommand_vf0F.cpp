// STATUS: MATCH
#include <float.h>
namespace sr {
struct Vec3 {
  float x, y, z;
  Vec3(float v) : x(v), y(v), z(v) {}
  Vec3 &operator=(const Vec3 &v) {
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
  }
};
struct Target {
  char pad[0x40];
  Vec3 point;
};
struct Command {
  char pad[0x4c];
  Target *target;
};
struct MoveToObeyCommand {
  void vf0F(int arg, Command *cmd);
};

// FUNCTION: 008326c0
void MoveToObeyCommand::vf0F(int arg, Command *cmd) {
  Target *target = cmd->target;
  if (target) {
    static const Vec3 invalid(FLT_MAX);
    target->point = invalid;
  }
}
}
