// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Constructor of the multithreaded physics simulation: sets up its locks and lists and registers three broad phase listeners with the world.
// NAME: hkpMultiThreadedSimulation::hkpMultiThreadedSimulation (Havok 5.1 name)
// NOTE: no-code knob: one _ReadWriteBarrier (order of one load and two stores). Names of the listener classes 2 and 3 and of some members are guesses.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned short hkUint16;
struct hkReferencedObject {
  hkUint16 m_memSizeAndFlags; short m_referenceCount;
  virtual ~hkReferencedObject() {}
  __forceinline hkReferencedObject() : m_referenceCount(1) {}
};
struct hkCriticalSection { char m_data[0x30]; hkCriticalSection(int spinCount); ~hkCriticalSection(); };
struct hkSemaphore { char m_data[0x40]; hkSemaphore(int initial, int maximum); ~hkSemaphore(); };
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {} };
struct hkpBroadPhase { void enableMultiThreading(int spinCount); };
struct hkpWorldDispatcher;
struct hkpBroadPhaseListener { virtual ~hkpBroadPhaseListener() {} };
struct MtDispatcher { char pad_0[0x24]; void* m_listener[0x20]; };
struct hkpWorld { char pad_0[0x54]; hkpBroadPhase* m_broadPhase; void** m_listeners; };
struct hkpContinuousSimulation {
  virtual ~hkpContinuousSimulation();
  int m_4; hkpWorld* m_world; char pad_c[0x44];
  hkpContinuousSimulation(hkpWorld* world);
};
struct AtomicList { int m_0; AtomicList(); ~AtomicList(); };
struct JobQueue { char m_data[0x4c]; void (*m_f1)(); void (*m_f2)(); hkpWorld* m_world; char pad_58[0x1a8]; JobQueue(); ~JobQueue(); };
void Anim_CopyStateSwitch(); void Msg_ProcessSwitchState();
struct hkMultiThreadedSimulation : hkpContinuousSimulation {
  struct MtEntityEntityBroadPhaseListener : hkReferencedObject { hkMultiThreadedSimulation* m_simulation; virtual void a(); MtEntityEntityBroadPhaseListener() : m_simulation(0) {} };
  struct MtPhantomBroadPhaseListener : hkReferencedObject { hkCriticalSection* m_lock; virtual void a(); MtPhantomBroadPhaseListener() : m_lock(0) {} };
  struct MtBroadPhaseBorderListener : hkReferencedObject { hkCriticalSection* m_lock; virtual void a(); MtBroadPhaseBorderListener() : m_lock(0) {} };
  MtEntityEntityBroadPhaseListener m_l1;   // +50
  MtPhantomBroadPhaseListener m_l2;        // +5c
  MtBroadPhaseBorderListener m_l3;         // +68
  bool m_flag;                             // +74
  hkArray<void*> m_a1;                     // +78
  int pad_84;
  hkCriticalSection m_c1;                  // +88
  hkArray<void*> m_a2;                     // +b8
  int pad_c4;
  hkCriticalSection m_c2;                  // +c8
  AtomicList m_atomic;                     // +f8
  int m_fc;                                // +fc
  hkSemaphore m_sem;                       // +100
  hkCriticalSection m_c3;                  // +140
  char pad_170[0x10];
  JobQueue m_queue;                        // +180
  hkCriticalSection m_c4;                  // +380
  char pad_3b0[0x10];
  hkCriticalSection m_c5;                  // +3c0
  hkMultiThreadedSimulation(hkpWorld* world);
};
// FUNCTION: 00ac7e90
hkMultiThreadedSimulation::hkMultiThreadedSimulation(hkpWorld* world)
  : hkpContinuousSimulation(world), m_c1(4000), m_c2(4000), m_sem(0, 10), m_c3(4000), m_c4(4000), m_c5(4000)
{
  m_fc = 0;
  m_flag = false;
  _ReadWriteBarrier();
  m_world->m_broadPhase->enableMultiThreading(10000);
  m_l1.m_simulation = this;
  m_l2.m_lock = &m_c5;
  world->m_listeners[0x24 / 4] = &m_l1;
  world->m_listeners[0x44 / 4] = &m_l2;
  world->m_listeners[0x28 / 4] = &m_l2;
  world->m_listeners[0x48 / 4] = &m_l2;
  m_l3.m_lock = &m_c5;
  world->m_listeners[0x2c / 4] = &m_l3;
  world->m_listeners[0x64 / 4] = &m_l3;
  world->m_listeners[0x4c / 4] = &m_l3;
  world->m_listeners[0x68 / 4] = &m_l3;
  world->m_listeners[0x6c / 4] = &m_l3;
  m_queue.m_f1 = &Anim_CopyStateSwitch;
  m_queue.m_f2 = &Msg_ProcessSwitchState;
  m_queue.m_world = world;
}
