// rea decompile_all
// name: FUN_004d5410
// address: 0x4d5410
// body: available
// range: 0x4d5410-0x4d553a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004d5410(void)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  BOOL BVar4;
  wchar_t *pwVar5;
  bool bVar6;
  SHELLEXECUTEINFOW local_74;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  wchar_t *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  memset(&local_74,0,0x3c);
  local_74.lpParameters = L"/start";
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0052e7b0();
  iVar2 = FUN_0052ff70(2,L"RvControlSvc.exe",&local_38);
  if (iVar2 == 0) {
    bVar6 = false;
  }
  else {
    local_74.cbSize = 0x3c;
    local_74.fMask = 0x40;
    local_74.hwnd = (HWND)0x0;
    local_74.lpVerb = (LPCWSTR)0x0;
    local_74.lpFile = (LPCWSTR)FUN_0052efa0();
    local_74.lpDirectory = (LPCWSTR)0x0;
    local_74.nShow = 0;
    local_74.hInstApp = (HINSTANCE)0x0;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar3 = (wchar_t *)FUN_0052ef80();
      if (pwVar3 == (wchar_t *)0x0) {
        local_10 = 10;
      }
      else {
        pwVar5 = pwVar3;
        do {
          wVar1 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar1 != L'\0');
        local_10 = ((int)pwVar5 - (int)(pwVar3 + 1) >> 1) * 2 + 2;
      }
      local_14 = 0;
      local_18 = L"NULL";
      if (pwVar3 != (wchar_t *)0x0) {
        local_18 = pwVar3;
      }
      local_c = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e63a8,0,2,local_28);
    }
    BVar4 = ShellExecuteExW(&local_74);
    bVar6 = BVar4 != 0;
  }
  FUN_0052e7d0();
  return bVar6;
}

