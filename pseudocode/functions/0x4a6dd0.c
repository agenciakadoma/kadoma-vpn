// rea decompile_all
// name: FUN_004a6dd0
// address: 0x4a6dd0
// body: available
// range: 0x4a6dd0-0x4a6e82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a6dd0(void)

{
  int *piVar1;
  HRESULT HVar2;
  int iVar3;
  int in_ECX;
  IID local_18;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)&(&local_18)[1].Data2;
  if ((*(char *)(in_ECX + 0x1a) != '\0') && (HVar2 = CoInitialize((LPVOID)0x0), -1 < HVar2)) {
    local_18.Data1 = 0xc2f03a33;
    local_18.Data2 = 0x21f5;
    local_18.Data3 = 0x47fa;
    local_18.Data4[0] = 0xb4;
    local_18.Data4[1] = 0xbb;
    local_18.Data4[2] = '\x15';
    local_18.Data4[3] = 'c';
    local_18.Data4[4] = 'b';
    local_18.Data4[5] = 0xa2;
    local_18.Data4[6] = 0xf2;
    local_18.Data4[7] = '9';
    HVar2 = CoCreateInstance(&local_18,(LPUNKNOWN)0x0,4,(IID *)&DAT_005e4600,
                             (LPVOID *)(in_ECX + 0x34));
    if (-1 < HVar2) {
      piVar1 = *(LPVOID *)(in_ECX + 0x34);
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_005e4748,&DAT_005e4748,in_ECX + 0x38);
      if (-1 < iVar3) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
        return;
      }
      FUN_004a59f0();
    }
    CoUninitialize();
  }
  return;
}

