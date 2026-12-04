#pragma once

class CDOTA_Item_DC_Minotaur_Horn : public CDOTA_Item /*0x0*/, public CHorizontalMotionController /*0x660*/  // sizeof 0x6C8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    bool m_bFinished; // offset 0x670, size 0x1, align 1
    bool m_bInterrupted; // offset 0x671, size 0x1, align 1
    bool m_bPlayedChargeAnimation; // offset 0x672, size 0x1, align 1
    char _pad_0673[0x1]; // offset 0x673
    VectorWS m_vProjectileLocation; // offset 0x674, size 0xC, align 4
    VectorWS m_vTargetLocation; // offset 0x680, size 0xC, align 4
    char _pad_068C[0x4]; // offset 0x68C
    CUtlVector< CHandle< CBaseEntity > > m_hTrackingProjectileHits; // offset 0x690, size 0x18, align 8
    CUtlVector< CDOTA_Tree* > m_hTrackingProjectileTrees; // offset 0x6A8, size 0x18, align 8
    CHandle< CBaseEntity > m_hTarget; // offset 0x6C0, size 0x4, align 4
    int32 m_iCurProjectileIndex; // offset 0x6C4, size 0x4, align 4
};
