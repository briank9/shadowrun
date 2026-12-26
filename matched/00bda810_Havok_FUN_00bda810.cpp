// STATUS: MATCH
// DOES: [Core] Constructor of the data of a job queue: five empty queues and no waiting threads.
// NAME: hkJobQueueData_ctor
struct Z { char pad[0xc];
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  int f24;
  int f28;
  int f2c;
  int f30;
  int f34;
  int f38;
  int f3c;
  int f40;
  int f44;
  int f48;
  int f4c;
  int f50;
  int f54;
  int f58;
  Z* Zero();
};
// FUNCTION: 00bda810
Z* Z::Zero() {
  int z = 0;
  fc = z;
  f10 = z;
  f14 = z;
  f18 = z;
  f1c = z;
  f20 = z;
  f24 = z;
  f28 = z;
  f2c = z;
  f30 = z;
  f34 = z;
  f38 = z;
  f3c = z;
  f40 = z;
  f44 = z;
  f48 = z;
  f4c = z;
  f50 = z;
  f54 = z;
  f58 = z;
  return this;
}
