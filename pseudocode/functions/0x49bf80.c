// rea decompile_all
// name: FUN_0049bf80
// address: 0x49bf80
// body: available
// range: 0x49bf80-0x49c03e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0049bf80(void)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined1 uVar4;
  undefined4 local_24;
  _LUID local_20;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_c = 0;
  local_14 = 0;
  FUN_0052fcd0(0);
  local_14 = CONCAT44(local_14._4_4_,FamRT::CToken::vftable);
  iVar1 = FUN_00530340(0x28);
  if (iVar1 != 0) {
    local_24 = 1;
    local_18 = 2;
    local_20.LowPart = 0;
    local_20.HighPart = 0;
    LookupPrivilegeValueW((LPCWSTR)0x0,L"SeShutdownPrivilege",&local_20);
    iVar1 = FUN_005302c0(0,&local_24,0,0,0);
    if (iVar1 != 0) {
      DVar2 = GetLastError();
      if (DVar2 == 0) {
        BVar3 = ExitWindowsEx(3,0x40002);
        if (BVar3 != 0) {
          uVar4 = 1;
          goto LAB_0049c01f;
        }
      }
    }
  }
  uVar4 = 0;
LAB_0049c01f:
  local_14 = CONCAT44(local_14._4_4_,FamRT::CToken::vftable);
  FUN_0052fcf0();
  return uVar4;
}

