#pragma once

class CDOTA_Unit_Morphling_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1C50, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1BE8]; // offset 0x0
    CHandle< CDOTA_BaseNPC_Hero > m_hReplicatingOtherHeroModel; // offset 0x1BE8, size 0x4, align 4
    char _pad_1BEC[0x4]; // offset 0x1BEC
    bool m_bTargetedBySpell; // offset 0x1BF0, size 0x1, align 1
    bool m_bActivated; // offset 0x1BF1, size 0x1, align 1
    char _pad_1BF2[0xE]; // offset 0x1BF2
    int32 m_nAgiAdaptiveStrikeCasts; // offset 0x1C00, size 0x4, align 4
    bool m_bStrTransformPending; // offset 0x1C04, size 0x1, align 1
    char _pad_1C05[0x3]; // offset 0x1C05
    GameTime_t m_TransformFinishTime; // offset 0x1C08, size 0x4, align 255
    bool m_bEnraged; // offset 0x1C0C, size 0x1, align 1
    char _pad_1C0D[0x7]; // offset 0x1C0D
    int32 m_nMorphsThisCycle; // offset 0x1C14, size 0x4, align 4
    char _pad_1C18[0x4]; // offset 0x1C18
    int32 m_nNextMorphIndex; // offset 0x1C1C, size 0x4, align 4
    int32 m_nMorphsCompleted; // offset 0x1C20, size 0x4, align 4
    bool m_bTidalWavePending; // offset 0x1C24, size 0x1, align 1
    char _pad_1C25[0x1B]; // offset 0x1C25
    int32 m_nStrRingIndex; // offset 0x1C40, size 0x4, align 4
    bool m_bStrRingPending; // offset 0x1C44, size 0x1, align 1
    char _pad_1C45[0x3]; // offset 0x1C45
    GameTime_t m_StrRingImpactTime; // offset 0x1C48, size 0x4, align 255
    char _pad_1C4C[0x4]; // offset 0x1C4C
};
