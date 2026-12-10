#pragma once

class CDOTA_Unit_Morphling_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1F28, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1EC0]; // offset 0x0
    CHandle< CDOTA_BaseNPC_Hero > m_hReplicatingOtherHeroModel; // offset 0x1EC0, size 0x4, align 4
    char _pad_1EC4[0x4]; // offset 0x1EC4
    bool m_bTargetedBySpell; // offset 0x1EC8, size 0x1, align 1
    bool m_bActivated; // offset 0x1EC9, size 0x1, align 1
    char _pad_1ECA[0xE]; // offset 0x1ECA
    int32 m_nAgiAdaptiveStrikeCasts; // offset 0x1ED8, size 0x4, align 4
    bool m_bStrTransformPending; // offset 0x1EDC, size 0x1, align 1
    char _pad_1EDD[0x3]; // offset 0x1EDD
    GameTime_t m_TransformFinishTime; // offset 0x1EE0, size 0x4, align 255
    bool m_bEnraged; // offset 0x1EE4, size 0x1, align 1
    char _pad_1EE5[0x7]; // offset 0x1EE5
    int32 m_nMorphsThisCycle; // offset 0x1EEC, size 0x4, align 4
    char _pad_1EF0[0x4]; // offset 0x1EF0
    int32 m_nNextMorphIndex; // offset 0x1EF4, size 0x4, align 4
    int32 m_nMorphsCompleted; // offset 0x1EF8, size 0x4, align 4
    bool m_bTidalWavePending; // offset 0x1EFC, size 0x1, align 1
    char _pad_1EFD[0x1B]; // offset 0x1EFD
    int32 m_nStrRingIndex; // offset 0x1F18, size 0x4, align 4
    bool m_bStrRingPending; // offset 0x1F1C, size 0x1, align 1
    char _pad_1F1D[0x3]; // offset 0x1F1D
    GameTime_t m_StrRingImpactTime; // offset 0x1F20, size 0x4, align 255
    char _pad_1F24[0x4]; // offset 0x1F24
};
