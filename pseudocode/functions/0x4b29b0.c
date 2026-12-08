// rea decompile_all
// name: FUN_004b29b0
// address: 0x4b29b0
// body: available
// range: 0x4b29b0-0x4b2c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b29b0(undefined4 param_1,QString param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  QString *pQVar5;
  DWORD DVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  QChar aQStack_70 [4];
  undefined4 uStack_6c;
  QString *local_68;
  undefined4 uStack_64;
  QString local_30 [4];
  QString local_2c [4];
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_4;
  puStack_c = &LAB_005a89e2;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_3 != 0x3ef) && (param_3 != 0x405)) {
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_8 = 2;
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_1c,"unknown network",0);
    local_8._0_1_ = 3;
    uStack_64 = (QString *)0x4b2a4a;
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_18,"unknown node",0);
    local_8 = CONCAT31(local_8._1_3_,4);
    piVar9 = &DAT_010b9828;
    uVar10 = 0xc;
    piVar7 = piVar1;
    do {
      if (*piVar7 != *piVar9) {
        local_68 = (QString *)*piVar1;
        uStack_64 = (QString *)piVar1[1];
        uStack_6c = 0x4b2a8c;
        cVar3 = FUN_005787b0();
        if (cVar3 != '\0') {
          LOCK();
          if (local_24 == (undefined4 *)0x0) {
            local_24 = (undefined4 *)0x0;
          }
          UNLOCK();
          pQVar5 = (QString *)FUN_0056eec0();
          QString::operator=(local_1c,pQVar5);
          QString::~QString((QString *)&local_28);
        }
        break;
      }
      piVar7 = piVar7 + 1;
      piVar9 = piVar9 + 1;
      bVar11 = 3 < uVar10;
      uVar10 = uVar10 - 4;
    } while (bVar11);
    if (*param_5 != 0 || param_5[1] != 0) {
      uStack_64 = (QString *)0x4b2ae8;
      cVar3 = FUN_00578860();
      if (cVar3 != '\0') {
        LOCK();
        if (local_20 == (undefined4 *)0x0) {
          local_20 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar4 = FUN_0056bc90();
        QString::operator=(local_18,(QString *)(iVar4 + 4));
        QString::~QString(local_30);
      }
    }
    QString::QString((QString *)(aQStack_70 + 0x18),local_1c);
    pQVar5 = (QString *)FUN_004b34a0();
    QString::operator=(local_1c,pQVar5);
    QString::~QString((QString *)&local_28);
    QString::QString((QString *)(aQStack_70 + 0x18),local_18);
    pQVar5 = (QString *)FUN_004b34a0();
    QString::operator=(local_18,pQVar5);
    QString::~QString((QString *)&local_28);
    local_28._0_1_ = (QString)0x20;
    QChar::QChar(aQStack_70 + 0x18);
    uStack_64 = local_1c;
    local_68 = local_2c;
    uStack_6c = 0x4b2ba4;
    pQVar5 = (QString *)QString::arg(&param_2);
    local_28 = CONCAT31(local_28._1_3_,0x20);
    local_8._0_1_ = 5;
    QChar::QChar(aQStack_70,local_28);
    QString::arg(pQVar5,&uStack_6c,local_18,0);
    local_8._0_1_ = 6;
    FUN_004ecb20();
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_004b2380();
    QString::~QString(local_2c);
    QString::~QString(local_18);
    QString::~QString(local_1c);
    puVar2 = local_20;
    pcVar8 = GetLastError_exref;
    LOCK();
    local_20 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar2 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*puVar2)();
        SetLastError(DVar6);
        pcVar8 = GetLastError_exref;
      }
    }
    puVar2 = local_24;
    LOCK();
    local_24 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar2 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar6 = (*pcVar8)();
        (**(code **)*puVar2)();
        SetLastError(DVar6);
      }
    }
  }
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}

