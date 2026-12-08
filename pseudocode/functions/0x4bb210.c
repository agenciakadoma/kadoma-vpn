// rea decompile_all
// name: FUN_004bb210
// address: 0x4bb210
// body: available
// range: 0x4bb210-0x4bb527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004bb42c) */
/* WARNING: Removing unreachable block (ram,0x004bb436) */
/* WARNING: Removing unreachable block (ram,0x004bb46e) */
/* WARNING: Removing unreachable block (ram,0x004bb478) */

void FUN_004bb210(int param_1,int param_2)

{
  int *piVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  wchar_t *pwVar8;
  DWORD DVar9;
  wchar_t *pwVar10;
  undefined4 extraout_ECX;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 *puVar13;
  undefined1 local_d0 [24];
  undefined **local_b8;
  QString local_b4 [8];
  int local_ac;
  int local_a8;
  byte local_9d;
  undefined1 local_9c [16];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined1 local_74 [16];
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005a9950;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  bVar4 = false;
  bVar3 = false;
  local_a8 = param_1;
  local_80 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_14 = uVar5;
    FUN_0056ee80(local_9c);
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_ac = param_1 + 0x10;
      bVar4 = true;
      bVar3 = true;
      puVar6 = (undefined4 *)FUN_0056bfe0(uVar5);
      local_9d = FUN_00586650(*puVar6,puVar6[1]);
      puVar13 = local_d0;
      iVar7 = FUN_0056bc90(&local_b8);
      pwVar8 = (wchar_t *)QString::toStdWString((QString *)(iVar7 + 4));
      if (7 < *(uint *)(pwVar8 + 10)) {
        pwVar8 = *(wchar_t **)pwVar8;
      }
      local_80 = (uint)local_9d;
      local_84 = FUN_00584ab0(local_a8);
      puVar6 = (undefined4 *)FUN_0056bfe0(puVar13);
      local_60 = 0;
      local_5c = 0x10;
      local_58 = 0;
      local_8c = *puVar6;
      local_88 = puVar6[1];
      local_64 = local_9c;
      local_54 = &local_8c;
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      if (pwVar8 == (wchar_t *)0x0) {
        local_3c = 10;
      }
      else {
        pwVar10 = pwVar8;
        do {
          wVar2 = *pwVar10;
          pwVar10 = pwVar10 + 1;
        } while (wVar2 != L'\0');
        local_3c = ((int)pwVar10 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
      }
      local_40 = 0;
      local_44 = L"NULL";
      if (pwVar8 != (wchar_t *)0x0) {
        local_44 = pwVar8;
      }
      local_38 = 0;
      local_34 = &local_84;
      local_24 = &local_80;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e5998,0,6,local_74);
    }
    if (bVar3) {
      FUN_0043bd90();
    }
    if (bVar4) {
      local_b8 = FamRT::CUniversalString::vftable;
      QString::~QString(local_b4);
    }
    local_7c = (undefined4 *)(param_2 + 8);
    if (local_7c != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
    pcVar12 = GetLastError_exref;
    LOCK();
    UNLOCK();
    local_78 = (undefined4 *)(local_a8 + 8);
    if (local_78 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(local_a8 + 0xc) = *(int *)(local_a8 + 0xc) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_004b93a0(&local_7c);
    uVar11 = extraout_ECX;
    FUN_004671d0(&local_78);
    FUN_0051b220(uVar11,pcVar12);
    puVar6 = local_78;
    LOCK();
    local_78 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar6 + 1;
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 + -1 < 0) {
        DVar9 = GetLastError();
        (**(code **)*puVar6)(1);
        SetLastError(DVar9);
      }
    }
    puVar6 = local_7c;
    LOCK();
    local_7c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar6 + 1;
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 + -1 < 0) {
        DVar9 = GetLastError();
        (**(code **)*puVar6)(1);
        SetLastError(DVar9);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

