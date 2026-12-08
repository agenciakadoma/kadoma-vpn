// rea decompile_all
// name: FUN_004ba8b0
// address: 0x4ba8b0
// body: available
// range: 0x4ba8b0-0x4bab7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004ba9e1) */
/* WARNING: Removing unreachable block (ram,0x004ba9eb) */
/* WARNING: Removing unreachable block (ram,0x004baa7d) */
/* WARNING: Removing unreachable block (ram,0x004baa87) */
/* WARNING: Removing unreachable block (ram,0x004baab7) */
/* WARNING: Removing unreachable block (ram,0x004baabf) */

void FUN_004ba8b0(int param_1,undefined4 param_2)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  QString *this;
  wchar_t *pwVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  DWORD DVar9;
  undefined4 extraout_ECX;
  wchar_t *pwVar10;
  undefined4 extraout_ECX_00;
  undefined4 uVar11;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 *puVar12;
  undefined1 local_80 [28];
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined1 local_5c [16];
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined1 local_44 [16];
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005a9830;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_48 = (undefined4 *)param_1;
  local_60 = 0;
  if (param_1 != 0) {
    puVar12 = local_5c;
    local_14 = uVar4;
    FUN_0056ee80(puVar12);
    uVar11 = extraout_ECX;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puVar12 = local_80;
      bVar3 = true;
      bVar2 = true;
      this = (QString *)FUN_0056eec0(&local_60);
      pwVar5 = (wchar_t *)QString::toStdWString(this);
      if (7 < *(uint *)(pwVar5 + 10)) {
        pwVar5 = *(wchar_t **)pwVar5;
      }
      local_30 = 0;
      local_34 = local_5c;
      local_2c = 0x10;
      local_28 = 0;
      if (pwVar5 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar10 = pwVar5;
        do {
          wVar1 = *pwVar10;
          pwVar10 = pwVar10 + 1;
        } while (wVar1 != L'\0');
        local_1c = ((int)pwVar10 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar5 != (wchar_t *)0x0) {
        local_24 = pwVar5;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e5958,0,3,local_44);
      uVar11 = extraout_ECX_00;
    }
    if (bVar2) {
      FUN_0043bd90(puVar12,uVar4);
      uVar11 = extraout_ECX_01;
    }
    if (bVar3) {
      QString::~QString((QString *)&local_60);
      uVar11 = extraout_ECX_02;
    }
    local_4c = (undefined4 *)(param_1 + 8);
    if (local_4c != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_004b93a0(&local_4c);
    FUN_0051afe0(uVar11,param_2);
    piVar6 = (int *)FUN_0056ed90(local_64);
    if (*piVar6 != 0 || piVar6[1] != 0) {
      iVar7 = FUN_00595419(0x3c,&DAT_010bba89);
      if ((iVar7 == 0) || (iVar7 = FUN_0056a2c0(param_1), iVar7 == 0)) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        local_48 = (undefined4 *)(iVar7 + 8);
        if (local_48 != (undefined4 *)0x0) {
          LOCK();
          *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      LOCK();
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_48 == (undefined4 *)0x0) {
        LOCK();
        UNLOCK();
        local_48 = (undefined4 *)0x0;
        FUN_0043bcd0();
        ExceptionList = local_10;
        return;
      }
      LOCK();
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_48 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = local_48 + -2;
      }
      FUN_004c06e0(puVar8);
      puVar8 = local_48;
      LOCK();
      local_48 = (undefined4 *)0x0;
      UNLOCK();
      if (puVar8 != (undefined4 *)0x0) {
        LOCK();
        piVar6 = puVar8 + 1;
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar9 = GetLastError();
          (**(code **)*puVar8)(1);
          SetLastError(DVar9);
        }
      }
    }
    puVar8 = local_4c;
    LOCK();
    local_4c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      piVar6 = puVar8 + 1;
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 + -1 < 0) {
        DVar9 = GetLastError();
        (**(code **)*puVar8)(1);
        SetLastError(DVar9);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

