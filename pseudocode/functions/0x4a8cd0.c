// rea decompile_all
// name: FUN_004a8cd0
// address: 0x4a8cd0
// body: available
// range: 0x4a8cd0-0x4a93aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004a8cd0(undefined4 *param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  QArrayData *pQVar4;
  HDEVINFO DeviceInfoSet;
  DWORD DVar5;
  int *piVar6;
  BOOL BVar7;
  QString *pQVar8;
  QArrayData *pQVar9;
  HKEY pHVar10;
  int iVar11;
  QTypedArrayData<unsigned_short> *pQVar12;
  QArrayData *pQVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  QString local_b4 [4];
  QString local_b0 [4];
  QString local_ac [4];
  QString local_a8 [4];
  QString local_a4 [4];
  QString local_a0 [4];
  undefined4 *local_9c;
  undefined4 *local_98;
  DWORD local_94;
  HDEVINFO local_90;
  QTypedArrayData<unsigned_short> *local_8c;
  QTypedArrayData<unsigned_short> *local_88;
  undefined4 *local_84;
  QArrayData *local_80;
  int local_7c;
  QArrayData *local_78;
  DWORD local_74;
  _SP_DEVINFO_DATA local_70;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  DWORD local_44;
  int local_40;
  QString local_3c [4];
  int local_38;
  QString local_34 [4];
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [4];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a72fe;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_98 = param_1;
  local_84 = param_1;
  local_14 = uVar3;
  pQVar4 = QArrayData::sharedNull();
  local_8 = 0;
  local_1c = 0;
  local_80 = pQVar4;
  FUN_004a8b70(&local_1c);
  local_8 = CONCAT31(local_8._1_3_,1);
  DeviceInfoSet = SetupDiGetClassDevsW((GUID *)&DAT_010b9838,(PCWSTR)0x0,(HWND)0x0,2);
  local_90 = DeviceInfoSet;
  if (DeviceInfoSet == (HDEVINFO)0xffffffff) {
    DVar5 = GetLastError();
    FUN_0055f3d0(L"SetupDiGetClassDevs error",DVar5,uVar3);
    puVar14 = local_98;
    *local_98 = pQVar4;
    pQVar4 = QArrayData::sharedNull();
    local_80 = pQVar4;
    FUN_00434980();
    piVar6 = (int *)FUN_00433ea0(pQVar4);
    pQVar4 = local_80;
    if (*piVar6 == 0) goto LAB_004a9383;
    if (*piVar6 == -1) {
      ExceptionList = local_10;
      return puVar14;
    }
    piVar6 = (int *)FUN_00433eb0(local_80);
    LOCK();
    iVar11 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
  }
  else {
    local_70.cbSize = 0x1c;
    local_94 = 0;
    BVar7 = SetupDiEnumDeviceInfo(DeviceInfoSet,0,&local_70);
    if (BVar7 != 0) {
      do {
        QString::QString((QString *)&local_40);
        QString::QString(local_3c);
        QString::QString((QString *)&local_38);
        QString::QString(local_34);
        QString::QString(local_30);
        QString::QString(local_2c);
        QString::QString(local_28);
        local_24 = (undefined4 *)0xffffffff;
        local_20 = 0xffffffff;
        local_8._0_1_ = 2;
        FUN_0052dc50(0);
        local_24 = local_9c;
        local_44 = 0;
        local_74 = 0;
        SetupDiGetDeviceRegistryPropertyW
                  (DeviceInfoSet,&local_70,1,&local_44,(PBYTE)0x0,0,&local_74);
        DVar5 = GetLastError();
        if (DVar5 == 0x7a) {
          local_78 = (QArrayData *)0x0;
          FUN_004a8920(local_74 >> 1);
          local_8._0_1_ = 3;
          piVar6 = (int *)FUN_00433ea0(local_78);
          if ((*piVar6 != 1) && (*piVar6 != 0)) {
            if ((*(uint *)(local_78 + 8) & 0x7fffffff) == 0) {
              local_78 = QArrayData::allocate(2,4,0,2);
            }
            else {
              FUN_004aa960(*(uint *)(local_78 + 8) & 0x7fffffff,0);
            }
          }
          pQVar4 = local_78;
          BVar7 = SetupDiGetDeviceRegistryPropertyW
                            (DeviceInfoSet,&local_70,1,&local_44,
                             (PBYTE)(local_78 + *(int *)(local_78 + 0xc)),local_74,&local_74);
          if (BVar7 != 0) {
            piVar6 = (int *)FUN_00433ea0(pQVar4);
            if ((*piVar6 != 1) && (*piVar6 != 0)) {
              if ((*(uint *)(local_78 + 8) & 0x7fffffff) == 0) {
                local_78 = QArrayData::allocate(2,4,0,2);
              }
              else {
                FUN_004aa960(*(uint *)(local_78 + 8) & 0x7fffffff,0);
              }
            }
            pQVar4 = local_78;
            pQVar13 = local_78 + *(int *)(local_78 + 0xc);
            sVar1 = *(short *)pQVar13;
            while (sVar1 != 0) {
              QString::fromWCharArray((wchar_t *)local_18,(int)pQVar13);
              local_8._0_1_ = 4;
              QString::operator=(local_3c,local_18);
              local_88 = QString::fromAscii_helper("VEN_",4);
              local_8._0_1_ = 5;
              local_7c = QString::indexOf(local_18,(QString *)&local_88,0,1);
              local_8 = CONCAT31(local_8._1_3_,4);
              QString::~QString((QString *)&local_88);
              if (local_7c != -1) {
                pQVar8 = (QString *)QString::mid(local_18,(int)local_a0,local_7c + 4);
                QString::operator=((QString *)&local_38,pQVar8);
                QString::~QString(local_a0);
              }
              local_8c = QString::fromAscii_helper("DEV_",4);
              local_8._0_1_ = 6;
              local_7c = QString::indexOf(local_18,(QString *)&local_8c,0,1);
              local_8._0_1_ = 4;
              QString::~QString((QString *)&local_8c);
              if (local_7c != -1) {
                pQVar8 = (QString *)QString::mid(local_18,(int)local_a4,local_7c + 4);
                QString::operator=((QString *)&local_40,pQVar8);
                QString::~QString(local_a4);
              }
              if ((*(int *)(local_38 + 4) != 0) && (*(int *)(local_40 + 4) != 0)) {
                QString::~QString(local_18);
                break;
              }
              pQVar9 = pQVar13;
              do {
                sVar1 = *(short *)pQVar9;
                pQVar9 = pQVar9 + 2;
              } while (sVar1 != 0);
              local_8._0_1_ = 3;
              pQVar13 = pQVar13 + ((int)pQVar9 - (int)(pQVar13 + 2) >> 1) * 2 + 2;
              QString::~QString(local_18);
              sVar1 = *(short *)pQVar13;
            }
            DeviceInfoSet = local_90;
            uVar15 = 1;
            local_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            pHVar10 = SetupDiOpenDevRegKey(local_90,&local_70,1,0,2,0x20019);
            FUN_005315d0(pHVar10,uVar15);
            local_8._0_1_ = 7;
            iVar11 = FUN_00531790();
            if (iVar11 != 0) {
              pQVar12 = QString::fromAscii_helper("",0);
              pQVar8 = (QString *)FUN_00531a40(local_a8,L"DriverDesc",pQVar12);
              QString::operator=(local_34,pQVar8);
              QString::~QString(local_a8);
              pQVar12 = QString::fromAscii_helper("",0);
              pQVar8 = (QString *)FUN_00531a40(local_ac,L"DriverVersion",pQVar12);
              QString::operator=(local_30,pQVar8);
              QString::~QString(local_ac);
              pQVar12 = QString::fromAscii_helper("",0);
              pQVar8 = (QString *)FUN_00531a40(local_b0,L"DriverDate",pQVar12);
              QString::operator=(local_2c,pQVar8);
              QString::~QString(local_b0);
              pQVar12 = QString::fromAscii_helper("",0);
              pQVar8 = (QString *)FUN_00531a40(local_b4,L"InstalledDisplayDrivers",pQVar12);
              QString::operator=(local_28,pQVar8);
              QString::~QString(local_b4);
              DeviceInfoSet = local_90;
            }
            bVar2 = QtPrivate::QStringList_contains((QStringList *)&local_1c,local_3c,1);
            FUN_0052dc50(bVar2);
            local_24 = local_84;
            if ((*(int *)(local_38 + 4) != 0) && (*(int *)(local_40 + 4) != 0)) {
              FUN_004a9940(&local_40);
            }
            FUN_00531620();
          }
          piVar6 = (int *)FUN_00433ea0(pQVar4);
          pQVar4 = local_78;
          if (*piVar6 == 0) {
LAB_004a9297:
            FUN_004a9fb0(pQVar4);
          }
          else if (*piVar6 != -1) {
            piVar6 = (int *)FUN_00433eb0(local_78);
            LOCK();
            iVar11 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar11 == 1) goto LAB_004a9297;
          }
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        QString::~QString(local_28);
        QString::~QString(local_2c);
        QString::~QString(local_30);
        QString::~QString(local_34);
        QString::~QString((QString *)&local_38);
        QString::~QString(local_3c);
        QString::~QString((QString *)&local_40);
        local_94 = local_94 + 1;
        BVar7 = SetupDiEnumDeviceInfo(DeviceInfoSet,local_94,&local_70);
      } while (BVar7 != 0);
      pQVar4 = local_80;
    }
    DVar5 = GetLastError();
    if ((DVar5 != 0) && (DVar5 = GetLastError(), DVar5 != 0x103)) {
      DVar5 = GetLastError();
      FUN_0055f3d0(L"Failed to enumerate devices (SetupDiEnumDeviceInfo)",DVar5);
    }
    SetupDiDestroyDeviceInfoList(DeviceInfoSet);
    puVar14 = local_98;
    *local_98 = pQVar4;
    pQVar4 = QArrayData::sharedNull();
    local_80 = pQVar4;
    FUN_00434980();
    piVar6 = (int *)FUN_00433ea0(pQVar4);
    pQVar4 = local_80;
    if (*piVar6 == 0) goto LAB_004a9383;
    if (*piVar6 == -1) {
      ExceptionList = local_10;
      return puVar14;
    }
    piVar6 = (int *)FUN_00433eb0(local_80);
    LOCK();
    iVar11 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
  }
  if (iVar11 != 1) {
    ExceptionList = local_10;
    return puVar14;
  }
LAB_004a9383:
  FUN_004a9f70(pQVar4);
  ExceptionList = local_10;
  return puVar14;
}

