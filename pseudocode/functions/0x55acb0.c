// rea decompile_all
// name: FUN_0055acb0
// address: 0x55acb0
// body: available
// range: 0x55acb0-0x55ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0055acb0(char *param_1)

{
  char cVar1;
  void *_Dst;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  char *pcVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = (char *)0xffffffff;
  puStack_c = &LAB_005b6090;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == (char *)0x0) {
    local_8 = param_1;
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    if (*(int *)(in_ECX + 0xc) != 0) {
      (*DAT_0112dc2c)(*(int *)(in_ECX + 0xc),uVar2);
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  else {
    pcVar5 = param_1;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = (int)pcVar5 - (int)(param_1 + 1);
    iVar3 = FUN_0055ac80(uVar2);
    if ((iVar3 == 0) || (_Dst = *(void **)(in_ECX + 0xc), _Dst == (void *)0x0)) {
      ExceptionList = local_10;
      return 0;
    }
    if (uVar2 != 0) {
      if (*(uint *)(in_ECX + 4) < uVar2) {
        memset(_Dst,0,*(uint *)(in_ECX + 4));
        piVar4 = _errno();
        *piVar4 = 0x22;
        _invalid_parameter_noinfo();
        ExceptionList = local_10;
        return 0;
      }
      memcpy(_Dst,param_1,uVar2);
    }
  }
  ExceptionList = local_10;
  return 1;
}

