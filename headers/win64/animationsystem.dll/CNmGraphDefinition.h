#pragma once

class CNmGraphDefinition  // sizeof 0x1A0, align 0x8 (animlib) {MGetKV3ClassDefaults}
{
public:
    CGlobalSymbol m_variationID; // offset 0x0, size 0x8, align 8
    CStrongHandle< InfoForResourceTypeCNmSkeleton > m_skeleton; // offset 0x8, size 0x8, align 8
    CUtlVector< CStrongHandle< InfoForResourceTypeCNmSkeleton > > m_supportedSecondarySkeletons; // offset 0x10, size 0x18, align 8
    CNmGraphVariationUserData* m_pUserData; // offset 0x28, size 0x8, align 8
    int16 m_nRootNodeIdx; // offset 0x30, size 0x2, align 2
    char _pad_0032[0x6]; // offset 0x32
    CUtlVector< CGlobalSymbol > m_controlParameterIDs; // offset 0x38, size 0x18, align 8
    CUtlVector< CGlobalSymbol > m_virtualParameterIDs; // offset 0x50, size 0x18, align 8
    CUtlVector< int16 > m_virtualParameterNodeIndices; // offset 0x68, size 0x18, align 8
    CUtlVector< CNmGraphDefinition::InternalGraphSlot_t > m_internalGraphSlots; // offset 0x80, size 0x18, align 8
    CUtlVector< CNmGraphDefinition::ExternalGraphSlot_t > m_externalGraphSlots; // offset 0x98, size 0x18, align 8
    CUtlVector< CNmGraphDefinition::ExternalPoseSlot_t > m_externalPoseSlots; // offset 0xB0, size 0x18, align 8
    char _pad_00C8[0x70]; // offset 0xC8
    CUtlVector< CUtlString > m_nodePaths; // offset 0x138, size 0x18, align 8
    CUtlVector< CStrongHandleVoid > m_resources; // offset 0x150, size 0x18, align 8
    char _pad_0168[0x38]; // offset 0x168
};
