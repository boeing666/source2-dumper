#pragma once

class CDOTADarkCarnivalEncounterDefinition  // sizeof 0x98, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalEncounterID_t m_unEncounterID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    EFunhouseEncounterType m_eEncounterType; // offset 0x10, size 0x4, align 4
    char _pad_0014[0x4]; // offset 0x14
    CUtlString m_sEncounterType; // offset 0x18, size 0x8, align 8
    int32 m_nSetupDuration; // offset 0x20, size 0x4, align 4 | MPropertyDescription
    int32 m_nDuration; // offset 0x24, size 0x4, align 4 | MPropertyDescription
    int32 m_nCompleteDuration; // offset 0x28, size 0x4, align 4 | MPropertyDescription
    int32 m_nRequiredAscension; // offset 0x2C, size 0x4, align 4 | MPropertyDescription
    CUtlVector< FunhouseEncounterMap_t > m_vecMapList; // offset 0x30, size 0x18, align 8
    CUtlString m_sLogicEntityName; // offset 0x48, size 0x8, align 8 | MPropertyDescription
    CUtlOrderedMap< CUtlString, FunhouseEncounterSpawnInfo_t > m_mapSpawnInfo; // offset 0x50, size 0x28, align 8 | MPropertyDescription
    bool m_bShowInPostGame; // offset 0x78, size 0x1, align 1 | MPropertyDescription
    char _pad_0079[0x7]; // offset 0x79
    CPanoramaImageName m_strPostGameIcon; // offset 0x80, size 0x10, align 8 | MPropertyDescription
    bool m_bSpawnAudience; // offset 0x90, size 0x1, align 1 | MPropertyDescription
    char _pad_0091[0x7]; // offset 0x91
};
