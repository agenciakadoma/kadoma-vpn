// rea decompile_all
// name: FUN_00469050
// address: 0x469050
// body: available
// range: 0x469050-0x46921f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00469050(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  wchar_t wVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  DWORD dwErrCode;
  wchar_t *pwVar7;
  undefined1 *puVar8;
  undefined1 local_6c [24];
  undefined **local_54;
  QString local_50 [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [16];
  undefined4 *local_34;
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
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ec1d;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_48 = 0;
  local_14 = uVar3;
  if (param_1 == 0) {
    if (param_2 != 0) {
      LOCK();
      puVar6 = *(undefined4 **)(param_2 + 8);
      *(int *)(param_2 + 8) = 0;
      UNLOCK();
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar6 + 1;
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar6)(1);
          SetLastError(dwErrCode);
        }
      }
      FUN_005951ba(param_2,0xc);
    }
  }
  else if (param_1 == 1) {
    piVar1 = (int *)(param_2 + 8);
    FUN_0052dd80(*(undefined4 *)(param_4 + 4));
    local_8 = 0;
    iVar4 = 0;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    UNLOCK();
    if (iVar4 != 0) {
      if (((byte)DAT_0112dc40 & 1) == 0) {
        uVar3 = local_48;
      }
      else {
        puVar8 = local_6c;
        pwVar5 = (wchar_t *)QString::toStdWString(local_50);
        if (7 < *(uint *)(pwVar5 + 10)) {
          pwVar5 = *(wchar_t **)pwVar5;
        }
        LOCK();
        if (*piVar1 == 0) {
          *piVar1 = 0;
        }
        UNLOCK();
        puVar6 = (undefined4 *)FUN_0056bfe0(puVar8,uVar3);
        local_30 = 0;
        local_2c = 8;
        local_28 = 0;
        local_4c = *puVar6;
        local_48 = puVar6[1];
        local_34 = &local_4c;
        if (pwVar5 == (wchar_t *)0x0) {
          local_1c = 10;
        }
        else {
          pwVar7 = pwVar5;
          do {
            wVar2 = *pwVar7;
            pwVar7 = pwVar7 + 1;
          } while (wVar2 != L'\0');
          local_1c = ((int)pwVar7 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (pwVar5 != (wchar_t *)0x0) {
          local_24 = pwVar5;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005da808,0,3,local_44);
        uVar3 = 1;
      }
      if ((uVar3 & 1) != 0) {
        FUN_0043bd90();
      }
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      FUN_0057fdd0(&local_54,0);
    }
    local_54 = FamRT::CUniversalString::vftable;
    QString::~QString(local_50);
  }
  ExceptionList = local_10;
  return;
}

