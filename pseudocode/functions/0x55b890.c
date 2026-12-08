// rea decompile_all
// name: FUN_0055b890
// address: 0x55b890
// body: available
// range: 0x55b890-0x55ba0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0055b890(wchar_t *param_1,wchar_t *param_2,uint *param_3)

{
  wchar_t wVar1;
  int iVar2;
  errno_t eVar3;
  uint uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  size_t _MaxCount;
  uint local_60;
  wchar_t *local_5c;
  wchar_t *local_58;
  uint local_54;
  size_t local_50;
  wchar_t local_4c [32];
  wchar_t local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_4c + 0x24);
  if ((param_1 == (wchar_t *)0x0) || (param_3 == (uint *)0x0)) {
    return 0;
  }
  local_60 = *param_3;
  *param_3 = 0;
  memset(&local_58,0,0x50);
  wVar1 = *param_1;
  local_5c = param_2;
joined_r0x0055b8e1:
  if (wVar1 == L'\0') {
    return 1;
  }
  uVar4 = 0;
LAB_0055b8f2:
  pwVar5 = (wchar_t *)(&PTR_DAT_010b93a4)[uVar4 * 2];
  pwVar6 = pwVar5;
  do {
    wVar1 = *pwVar6;
    pwVar6 = pwVar6 + 1;
  } while (wVar1 != L'\0');
  _MaxCount = (int)pwVar6 - (int)(pwVar5 + 1) >> 1;
  iVar2 = wcsncmp(param_1,pwVar5,_MaxCount);
  if (iVar2 != 0) goto code_r0x0055b91f;
  local_58 = (wchar_t *)(&PTR_DAT_010b93a8)[uVar4 * 2];
  pwVar5 = local_58;
  do {
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  local_54 = (int)pwVar5 - (int)(local_58 + 1) >> 1;
  goto LAB_0055b976;
code_r0x0055b91f:
  uVar4 = uVar4 + 1;
  if (5 < uVar4) goto code_r0x0055b925;
  goto LAB_0055b8f2;
code_r0x0055b925:
  if ((ushort)*param_1 < 0x20) {
    local_58 = local_4c;
    local_54 = 6;
    local_50 = 1;
    local_c = *param_1;
  }
  else {
    local_54 = 1;
    _MaxCount = 1;
    local_58 = param_1;
LAB_0055b976:
    local_50 = _MaxCount;
  }
  uVar4 = local_54;
  param_1 = param_1 + local_50;
  *param_3 = *param_3 + local_54;
  if (local_5c != (wchar_t *)0x0) {
    if (local_60 <= local_54) {
      return 0;
    }
    if ((local_58 == local_4c) && (iVar2 = FUN_0055b7f0(local_4c,L"&#x%02X;",local_c), iVar2 < 1)) {
      return 0;
    }
    if (local_58 == (wchar_t *)0x0) {
      return 0;
    }
    eVar3 = wcsncpy_s(local_5c,local_60,local_58,uVar4);
    if (eVar3 != 0) {
      return 0;
    }
    local_60 = local_60 - uVar4;
    local_5c = local_5c + uVar4;
  }
  wVar1 = *param_1;
  goto joined_r0x0055b8e1;
}

