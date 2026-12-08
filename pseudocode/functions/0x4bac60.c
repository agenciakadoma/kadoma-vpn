// rea decompile_all
// name: FUN_004bac60
// address: 0x4bac60
// body: available
// range: 0x4bac60-0x4bae12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004bad92) */
/* WARNING: Removing unreachable block (ram,0x004bad9c) */

void FUN_004bac60(int param_1)

{
  int *piVar1;
  int iVar2;
  wchar_t wVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  QString *this;
  wchar_t *pwVar8;
  DWORD dwErrCode;
  undefined4 extraout_ECX;
  wchar_t *pwVar9;
  undefined4 extraout_ECX_00;
  undefined4 uVar10;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 *puVar11;
  undefined1 local_7c [32];
  undefined4 local_5c;
  undefined1 local_58 [16];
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
  puStack_c = &LAB_005a9890;
  local_10 = ExceptionList;
  uVar7 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar5 = false;
  bVar4 = false;
  local_5c = 0;
  if (param_1 != 0) {
    puVar11 = local_58;
    local_14 = uVar7;
    FUN_0056ee80(puVar11);
    uVar10 = extraout_ECX;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puVar11 = local_7c;
      bVar5 = true;
      bVar4 = true;
      this = (QString *)FUN_0056eec0(&local_5c);
      pwVar8 = (wchar_t *)QString::toStdWString(this);
      if (7 < *(uint *)(pwVar8 + 10)) {
        pwVar8 = *(wchar_t **)pwVar8;
      }
      local_30 = 0;
      local_34 = local_58;
      local_2c = 0x10;
      local_28 = 0;
      if (pwVar8 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar9 = pwVar8;
        do {
          wVar3 = *pwVar9;
          pwVar9 = pwVar9 + 1;
        } while (wVar3 != L'\0');
        local_1c = ((int)pwVar9 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar8 != (wchar_t *)0x0) {
        local_24 = pwVar8;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e59c8,0,3,local_44);
      uVar10 = extraout_ECX_00;
    }
    if (bVar4) {
      FUN_0043bd90(puVar11,uVar7);
      uVar10 = extraout_ECX_01;
    }
    if (bVar5) {
      QString::~QString((QString *)&local_5c);
      uVar10 = extraout_ECX_02;
    }
    local_48 = (undefined4 *)(param_1 + 8);
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_004b93a0(&local_48);
    FUN_0051b0e0(uVar10);
    puVar6 = local_48;
    LOCK();
    local_48 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar6 + 1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar6)(1);
        SetLastError(dwErrCode);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

