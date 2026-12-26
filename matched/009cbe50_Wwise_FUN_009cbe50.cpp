// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out by how much the pitch of a sound changes because the sound and the listener move towards or away from each other.
// NAME: Wwise::Listeners_GetDoppler
// Wwise: Doppler-style ratio between an emitter and a listener (listener table of 8, stride 0x78).
struct AkVector { float X, Y, Z; };
struct AkSoundPosition { AkVector Position; AkVector Orientation; AkVector Velocity; };
struct AkListenerPosition { AkVector OrientationFront; AkVector OrientationTop; AkVector Position; AkVector Velocity; };
struct ListenerEntry {
  AkListenerPosition pos;
  char pad30[0x40];
  float scale;      // +0x70
  float factor;     // +0x74
};
struct GameObj { char pad0[0x10]; AkSoundPosition pos; };

extern ListenerEntry g_listeners[];
void Vec_Normalize(AkVector* v);
float Vec_Dot(const AkVector* a, const AkVector* b);

// FUNCTION: 009cbe50
int Wwise_ComputeDoppler(unsigned int listener, GameObj* obj, float* out) {
  *out = 1.0f;
  if (listener >= 8) return 0x1f;
  ListenerEntry* e = &g_listeners[listener];
  AkSoundPosition emitter = obj->pos;
  AkListenerPosition lis = e->pos;
  AkVector dir;
  dir.X = emitter.Position.X - lis.Position.X;
  dir.Y = emitter.Position.Y - lis.Position.Y;
  dir.Z = emitter.Position.Z - lis.Position.Z;
  Vec_Normalize(&dir);
  float a = Vec_Dot(&dir, &lis.Velocity);
  float b = Vec_Dot(&dir, &emitter.Orientation);
  float k = e->scale;
  a = 1.0f - a * k;
  b = 1.0f - a * k;
  if (b != 0.0f) {
    *out = a / b;
    *out = *out * e->factor;
  }
  return 1;
}
