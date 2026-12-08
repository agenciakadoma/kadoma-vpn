// rea decompile_all
// name: FUN_0058da10
// address: 0x58da10
// body: available
// range: 0x58da10-0x58db49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0058da10(int param_1)

{
  int iVar1;
  int in_ECX;
  int local_14;
  undefined **local_10;
  QString local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00532ab0();
  if (iVar1 != 0x1329) {
    return 0;
  }
  iVar1 = FUN_004dcbb0(0xd000309,in_ECX + 8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_004dce30(0xb000308,in_ECX + 0x24);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_004dce30(0xb000323,in_ECX + 0x25);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_004dce30(0xb00031c,in_ECX + 0x18);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(char *)(in_ECX + 0x18) == '\0') ||
     (iVar1 = FUN_00531fc0(0xa000307,in_ECX + 0x1c,0), iVar1 == 0)) {
    FUN_0052f420();
  }
  QString::QString(local_c);
  local_10 = FamRT::CUniversalString::vftable;
  local_14 = 0;
  iVar1 = FUN_00532140(0x3000347,&local_10,&local_14);
  if (iVar1 == 0) {
    local_10 = FamRT::CUniversalString::vftable;
    QString::~QString(local_c);
    return 0;
  }
  if (local_14 != 0) {
    FUN_0052de60(&local_10);
  }
  local_10 = FamRT::CUniversalString::vftable;
  QString::~QString(local_c);
  return 1;
}

