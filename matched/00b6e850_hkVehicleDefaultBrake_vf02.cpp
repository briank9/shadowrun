// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkVehicleDefaultBrake::vf02
// DOES: [Physics] Works out the brake torque of every vehicle wheel from the pedal and the handbrake, limited to the wheel maximum, and blocks the wheels once the pedal has been pressed hard for long enough.
#include <math.h>
typedef float hkReal;
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline operator bool() const { return m_bool != 0; } };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
namespace hkMath { __forceinline hkReal fabs(hkReal r) { return fabsf(r); } __forceinline hkReal mulNeg(hkReal r, hkReal v) { r = -r; return r * v; } }
struct hkpVehicleData {
  struct WheelComponentParams { hkReal m_radius; hkReal m_mass; int m_pad[8]; };
  char pad0[0x20]; signed char m_numWheels; char pad21[0x67]; hkArray<WheelComponentParams> m_wheelParams;   // +0x20, +0x88
};
struct hkpVehicleInstance {
  struct WheelInfo { char pad0[0xa0]; hkReal m_spinVelocity; char pada4[0x1c]; };
  char pad0[0x1c]; hkpVehicleData* m_data; char pad20[0x28]; hkArray<WheelInfo> m_wheelsInfo;   // +0x1c, +0x48
};
struct hkpVehicleDriverInput {
  struct FilteredDriverInputOutput { hkReal m_acceleratorInput; hkReal m_brakePedalInput; hkReal m_steeringAngle; hkBool m_handbrakeOn; };
};
struct hkpVehicleBrake {
  struct WheelBreakingOutput { hkArray<hkReal> m_brakingTorque; hkArray<hkBool> m_isFixed; hkReal m_wheelsTimeSinceMaxPedalInput; };   // +0, +0xc, +0x18
  virtual ~hkpVehicleBrake();
  int m_ref;
  virtual void calcBreakingInfo(const hkReal deltaTime, const hkpVehicleInstance* vehicle, const hkpVehicleDriverInput::FilteredDriverInputOutput& filteredInfo, WheelBreakingOutput& breakingInfo) = 0;
};
struct hkpVehicleDefaultBrake : hkpVehicleBrake {
  struct WheelBrakingProperties { hkReal m_maxBreakingTorque; hkReal m_minPedalInputToBlock; hkBool m_isConnectedToHandbrake; };
  hkArray<WheelBrakingProperties> m_wheelBrakingProperties;   // +0x8
  hkReal m_wheelsMinTimeToBlock;                              // +0x14
  virtual void calcBreakingInfo(const hkReal deltaTime, const hkpVehicleInstance* vehicle, const hkpVehicleDriverInput::FilteredDriverInputOutput& filteredInfo, WheelBreakingOutput& breakingInfo);
};
// FUNCTION: 00b6e850
void hkpVehicleDefaultBrake::calcBreakingInfo(const hkReal deltaTime, const hkpVehicleInstance* vehicle, const hkpVehicleDriverInput::FilteredDriverInputOutput& filteredInfo, WheelBreakingOutput& breakingInfo)
{
  const hkReal brake_pedal_input = filteredInfo.m_brakePedalInput;
  const hkBool handbrakeOn = filteredInfo.m_handbrakeOn;
  hkBool wheels_blocked = false;
  for (int w_it = 0; w_it < vehicle->m_data->m_numWheels; w_it++) {
    breakingInfo.m_isFixed[w_it] = (bool)m_wheelBrakingProperties[w_it].m_isConnectedToHandbrake & (bool)handbrakeOn;
    if (m_wheelBrakingProperties[w_it].m_minPedalInputToBlock < brake_pedal_input) {
      wheels_blocked = true;
    }
    const hkReal radius = vehicle->m_data->m_wheelParams[w_it].m_radius;
    const hkReal mass = vehicle->m_data->m_wheelParams[w_it].m_mass;
    const hkReal spin = vehicle->m_wheelsInfo[w_it].m_spinVelocity;
    const hkReal force = -(spin * radius * (mass * (1.0f / deltaTime)));
    hkReal torque = force * radius;
    const hkReal max_torque = m_wheelBrakingProperties[w_it].m_maxBreakingTorque * brake_pedal_input;
    if (hkMath::fabs(torque) > max_torque) {
      if (torque > 0.0f) torque = max_torque; else torque = -max_torque;
    }
    breakingInfo.m_brakingTorque[w_it] = torque;
  }
  if (wheels_blocked) {
    if (breakingInfo.m_wheelsTimeSinceMaxPedalInput >= m_wheelsMinTimeToBlock) {
      for (int w_it = 0; w_it < vehicle->m_data->m_numWheels; w_it++) {
        if (m_wheelBrakingProperties[w_it].m_minPedalInputToBlock < brake_pedal_input) {
          breakingInfo.m_isFixed[w_it] = true;
        }
      }
    } else {
      breakingInfo.m_wheelsTimeSinceMaxPedalInput += deltaTime;
    }
  } else {
    breakingInfo.m_wheelsTimeSinceMaxPedalInput = 0.0f;
  }
}
