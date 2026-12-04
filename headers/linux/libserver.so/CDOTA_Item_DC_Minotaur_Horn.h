#pragma once

class CDOTA_Item_DC_Minotaur_Horn : public CDOTA_Item /*0x0*/, public CHorizontalMotionController /*0x938*/  // sizeof 0x998, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x944]; // offset 0x0
    bool m_bFinished; // offset 0x944, size 0x1, align 1
    bool m_bInterrupted; // offset 0x945, size 0x1, align 1
    bool m_bPlayedChargeAnimation; // offset 0x946, size 0x1, align 1
    char _pad_0947[0x1]; // offset 0x947
    VectorWS m_vProjectileLocation; // offset 0x948, size 0xC, align 4
    VectorWS m_vTargetLocation; // offset 0x954, size 0xC, align 4
    CUtlVector< CHandle< CBaseEntity > > m_hTrackingProjectileHits; // offset 0x960, size 0x18, align 8
    CUtlVector< CDOTA_Tree* > m_hTrackingProjectileTrees; // offset 0x978, size 0x18, align 8
    CHandle< CBaseEntity > m_hTarget; // offset 0x990, size 0x4, align 4
    int32 m_iCurProjectileIndex; // offset 0x994, size 0x4, align 4
};
