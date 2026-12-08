// rea decompile_all
// name: FUN_00454050
// address: 0x454050
// body: available
// range: 0x454050-0x4543ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0045415c) */
/* WARNING: Removing unreachable block (ram,0x00454164) */
/* WARNING: Removing unreachable block (ram,0x0045417d) */

QString * FUN_00454050(QString *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  char *pcVar7;
  QColor *this;
  QString *pQVar8;
  int in_ECX;
  undefined1 local_74 [16];
  undefined1 local_64 [28];
  undefined **local_48;
  QString local_44 [4];
  QString local_40 [4];
  undefined4 *local_3c;
  QString *local_38 [2];
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [4];
  undefined8 local_24;
  undefined2 local_1c;
  QString local_1a;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b95d;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_38[0] = param_1;
  local_14 = uVar3;
  QString::QString(local_30);
  QString::QString(local_2c);
  QString::QString(local_28);
  local_1c = 0;
  local_24 = 0;
  local_1a = (QString)0x0;
  local_38[0] = (QString *)(in_ECX + 8);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (((*(int *)(in_ECX + 8) == 0) ||
      (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4,uVar3), *piVar4 == 0)) ||
     (*(int *)(in_ECX + 0xc) == 0)) {
    QString::QString(param_1,local_30);
    QString::QString(param_1 + 4,local_2c);
    QString::QString(param_1 + 8,local_28);
    *(undefined4 *)(param_1 + 0xc) = (undefined4)local_24;
    *(undefined4 *)(param_1 + 0x10) = local_24._4_4_;
    param_1[0x14] = local_1c._0_1_;
    param_1[0x15] = local_1c._1_1_;
    param_1[0x16] = local_1a;
  }
  else if (param_2 == 0 && param_3 == 0) {
    FUN_00452000(local_30);
  }
  else {
    local_18 = (undefined4 *)0x0;
    piVar4 = (int *)FUN_00467850(&local_3c,param_2,param_3);
    puVar1 = local_3c;
    local_18 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar4 == (undefined4 *)0x0) {
      *piVar4 = 0;
    }
    else {
      local_18 = (undefined4 *)*piVar4;
    }
    UNLOCK();
    if ((local_18 == (undefined4 *)0x0) || (local_18 == (undefined4 *)0x8)) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    local_8._0_1_ = 1;
    LOCK();
    local_3c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      piVar4 = puVar1 + 1;
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 + -1 < 0) {
        DVar5 = GetLastError();
        (**(code **)*puVar1)(1);
        SetLastError(DVar5);
      }
    }
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_18 != (undefined4 *)0x0) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar6 = FUN_0056c1b0();
      if (iVar6 != 0) {
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar6 = FUN_0056bc90(&local_48);
        QString::operator=(local_2c,(QString *)(iVar6 + 4));
        local_48 = FamRT::CUniversalString::vftable;
        QString::~QString(local_44);
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_0056bf00(local_64);
        local_8._0_1_ = 2;
        pcVar7 = (char *)FUN_0052e1f0();
        QString::operator=(local_30,pcVar7);
        local_8._0_1_ = 1;
        FUN_0052e070();
        this = (QColor *)FUN_004f5d70(local_74,param_2,param_3,local_40);
        pQVar8 = (QString *)QColor::name(this);
        QString::operator=(local_28,pQVar8);
        QString::~QString(local_40);
        local_24 = CONCAT44(param_3,param_2);
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar2 = FUN_0056dd50();
        local_1c = CONCAT11(local_1c._1_1_,uVar2);
        FUN_004521a0(param_2,param_3);
        uVar2 = FUN_0044e300(param_2,param_3);
        local_1c = CONCAT11(uVar2,local_1c._0_1_);
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_0056de20(local_38);
        local_1a = (QString)FUN_0052dca0();
      }
    }
    FUN_00452000(local_30);
    puVar1 = local_18;
    LOCK();
    local_18 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      piVar4 = puVar1 + 1;
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 + -1 < 0) {
        DVar5 = GetLastError();
        (**(code **)*puVar1)(1);
        SetLastError(DVar5);
      }
    }
  }
  QString::~QString(local_28);
  QString::~QString(local_2c);
  QString::~QString(local_30);
  ExceptionList = local_10;
  return param_1;
}

