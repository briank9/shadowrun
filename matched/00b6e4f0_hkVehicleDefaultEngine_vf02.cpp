// STATUS: MATCH
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkVehicleInstance;
struct hkVehicleDriverInput { struct FilteredDriverInputOutput { hkReal m_acceleratorPedalInput; }; };
struct hkVehicleTransmission { struct TransmissionOutput { hkReal m_transmissionRPM; }; };
struct hkVehicleEngine { struct EngineOutput { hkReal m_torque; hkReal m_rpm; }; };
class hkVehicleDefaultEngine { public:
  virtual void vf00(); virtual void vf01();
  virtual void calcEngineInfo(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInput::FilteredDriverInputOutput& filteredInfoOutput, const hkVehicleTransmission::TransmissionOutput& transmissionOut, hkVehicleEngine::EngineOutput& engineOutput);
  int m_ref; hkReal m_minRPM, m_optRPM, m_maxRPM, m_maxTorque, m_torqueFactorAtMinRPM, m_torqueFactorAtMaxRPM, m_resistanceFactorAtMinRPM, m_resistanceFactorAtOptRPM, m_resistanceFactorAtMaxRPM, m_clutchSlipRPM;
};
// FUNCTION: 00b6e4f0
void hkVehicleDefaultEngine::calcEngineInfo(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInput::FilteredDriverInputOutput& filteredInfoOutput, const hkVehicleTransmission::TransmissionOutput& transmissionOut, hkVehicleEngine::EngineOutput& engineOutput)
{
  engineOutput.m_rpm = transmissionOut.m_transmissionRPM;
  const double rpm = engineOutput.m_rpm;
  const hkReal thr = filteredInfoOutput.m_acceleratorPedalInput;
  if (rpm < m_minRPM) {
    const hkReal slip = m_clutchSlipRPM * thr;
    const hkReal halfMin = m_minRPM * 0.5f;
    if (rpm < halfMin) { engineOutput.m_rpm = slip + m_minRPM;
    }
    else { engineOutput.m_rpm = m_minRPM + slip * (rpm - halfMin) / (m_minRPM - halfMin);
    }
  }
  hkReal torque;
  hkReal resistance;
  const hkReal dRpm = engineOutput.m_rpm - m_optRPM;
  if (dRpm < 0.0f) {
    const hkReal invRange = 1.0f / (m_minRPM - m_optRPM);
    const hkReal slope = (m_resistanceFactorAtMinRPM - m_resistanceFactorAtOptRPM) * invRange;
    resistance = (slope * dRpm + m_resistanceFactorAtOptRPM) * m_maxTorque;
    const hkReal a = (m_torqueFactorAtMinRPM - 1.0f) * invRange * invRange;
    torque = (a * (dRpm * dRpm) + 1.0f) * m_maxTorque;
    const hkReal transRpm = transmissionOut.m_transmissionRPM;
    if (transRpm < m_minRPM) {
      resistance = transRpm / m_minRPM;
    }
  }
  else if (engineOutput.m_rpm < m_maxRPM) {
    const hkReal invRange = 1.0f / (m_maxRPM - m_optRPM);
    const hkReal slope = (m_resistanceFactorAtMaxRPM - m_resistanceFactorAtOptRPM) * invRange;
    resistance = (slope * dRpm + m_resistanceFactorAtOptRPM) * m_maxTorque;
    const hkReal a = (m_torqueFactorAtMaxRPM - 1.0f) * invRange * invRange;
    torque = (a * (dRpm * dRpm) + 1.0f) * m_maxTorque;
  }
  else {
    engineOutput.m_rpm = m_maxRPM;
    torque = 0.0f;
    resistance = m_resistanceFactorAtMaxRPM * m_maxTorque;
  }
  engineOutput.m_torque = thr * torque - resistance;
}
// NAME: hkVehicleDefaultEngine::calcEngineInfo
// DOES: [Physics] Works out the engine speed and torque of a vehicle from the accelerator, the transmission speed and the engine torque and resistance curves (Havok).
