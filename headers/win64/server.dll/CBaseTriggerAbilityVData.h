#pragma once

class CBaseTriggerAbilityVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CSubclassName< 5 > m_AbilityToTrigger; // offset 0x1098, size 0x10, align 8 | MPropertyDescription
    float32 m_flMinCancelTime; // offset 0x10A8, size 0x4, align 4 | MPropertyDescription
    ECitadelHintFeature m_eHintFeatureToMarkUsedOnTrigger; // offset 0x10AC, size 0x4, align 4 | MPropertyDescription
    bool bTriggerOnDeselect; // offset 0x10B0, size 0x1, align 1 | MPropertyDescription
    char _pad_10B1[0x7]; // offset 0x10B1
};
