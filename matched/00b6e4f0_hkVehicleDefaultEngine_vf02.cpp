// STATUS: 91.8% stock calcEngineInfo; only diff: x87 rounding temps use swapped dead param home slots (group A in transmissionOut slot +0x14, original engineOutput slot +0x18); decl order, refs, joins, dummy refs, flags do not move it
// FLAGS: /O2 /Gy /EHsc /GS
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkVehicleInstance;
struct FilteredDriverInputOutput { float m_acceleratorPedalInput; };
struct TransmissionOutput { float m_transmissionRPM; };
struct EngineOutput {
    float m_torque; // +0x00
    float m_rpm;    // +0x04
};

class hkVehicleDefaultEngine {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void calcEngineInfo(const float deltaTime, const hkVehicleInstance* vehicle, const FilteredDriverInputOutput& filteredInfoOutput, const TransmissionOutput& transmissionOut, EngineOutput& engineOutput);

    char pad04[0x04];
    float m_minRPM;                          // +0x08
    float m_optRPM;                          // +0x0c
    float m_maxRPM;                          // +0x10
    float m_maxTorque;                       // +0x14
    float m_torqueFactorAtMinRPM;            // +0x18
    float m_torqueFactorAtMaxRPM;            // +0x1c
    float m_resistanceFactorAtMinRPM;        // +0x20
    float m_resistanceFactorAtOptRPM;        // +0x24
    float m_resistanceFactorAtMaxRPM;        // +0x28
    float m_clutchSlipRPM;                   // +0x2c
};

// FUNCTION: 00b6e4f0
void hkVehicleDefaultEngine::calcEngineInfo(const float deltaTime, const hkVehicleInstance* vehicle, const FilteredDriverInputOutput& filteredInfoOutput, const TransmissionOutput& transmissionOut, EngineOutput& engineOutput)
{
    float rpm = J_(transmissionOut.m_transmissionRPM);
    engineOutput.m_rpm = rpm;
    float thr = filteredInfoOutput.m_acceleratorPedalInput;
    if (rpm < m_minRPM) {
        float slip = m_clutchSlipRPM * thr;
        float halfMin = (float)(m_minRPM * 0.5);
        if (rpm < halfMin) {
            engineOutput.m_rpm = slip + m_minRPM;
        } else {
            engineOutput.m_rpm = m_minRPM + (slip * (rpm - halfMin)) / (m_minRPM - halfMin);
        }
    }

    float torque;
    float resistance;
    float dRpm = engineOutput.m_rpm - m_optRPM;
    if (dRpm < 0.0f) {
        float invRange = 1.0f / (m_minRPM - m_optRPM);
        float slope = (m_resistanceFactorAtMinRPM - m_resistanceFactorAtOptRPM) * invRange;
        resistance = (slope * dRpm + m_resistanceFactorAtOptRPM) * m_maxTorque;
        float a = (m_torqueFactorAtMinRPM - 1.0f) * invRange * invRange;
        torque = (a * (dRpm * dRpm) + 1.0f) * m_maxTorque;
        float transRpm = transmissionOut.m_transmissionRPM;
        if (transRpm < m_minRPM) {
            resistance = transRpm / m_minRPM;
        }
    } else if (engineOutput.m_rpm < m_maxRPM) {
        float invRange = 1.0f / (m_maxRPM - m_optRPM);
        float slope = (m_resistanceFactorAtMaxRPM - m_resistanceFactorAtOptRPM) * invRange;
        resistance = (slope * dRpm + m_resistanceFactorAtOptRPM) * m_maxTorque;
        float a = (m_torqueFactorAtMaxRPM - 1.0f) * invRange * invRange;
        torque = (a * (dRpm * dRpm) + 1.0f) * m_maxTorque;
    } else {
        engineOutput.m_rpm = m_maxRPM;
        torque = 0.0f;
        resistance = m_resistanceFactorAtMaxRPM * m_maxTorque;
    }

    engineOutput.m_torque = thr * torque - resistance;
}
