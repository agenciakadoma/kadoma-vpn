// rea decompile_all
// name: FUN_00564a90
// address: 0x564a90
// body: available
// range: 0x564a90-0x564b81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00564a90(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  basic_filebuf<char,std::char_traits<char>_> *in_ECX;
  int unaff_EDI;
  bool bVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if ((((basic_filebuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0x1c) == in_ECX + 0x3c)
      && (param_4 == 1)) && (*(int *)(in_ECX + 0x38) == 0)) {
    bVar5 = param_2 != 0;
    param_2 = param_2 + -1;
    param_3 = param_3 + -1 + (uint)bVar5;
  }
  if ((((*(int *)(in_ECX + 0x4c) == 0) || (cVar3 = FUN_005640b0(), cVar3 == '\0')) ||
      (((param_2 != 0 || param_3 != 0 || (param_4 != 1)) &&
       (iVar4 = _fseeki64(*(FILE **)(in_ECX + 0x4c),CONCAT44(param_4,param_3),unaff_EDI), iVar4 != 0
       )))) || (iVar4 = fgetpos(*(FILE **)(in_ECX + 0x4c),(fpos_t *)&local_10), iVar4 != 0)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    return param_1;
  }
  std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back(in_ECX);
  uVar1 = *(undefined4 *)(in_ECX + 0x40);
  uVar2 = *(undefined4 *)(in_ECX + 0x44);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  return param_1;
}

