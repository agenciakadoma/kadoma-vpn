// rea decompile_all
// name: FUN_005294c0
// address: 0x5294c0
// body: available
// range: 0x5294c0-0x529584 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005294c0(int *param_1,int param_2,int param_3,int param_4,void *param_5,undefined4 *param_6
                 )

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *_Memory;
  
  uVar4 = (int)param_5 - 1;
  iVar5 = param_4 + (*(char *)(*param_1 + param_4) == '!') + 1;
  iVar2 = FUN_0052a170(iVar5,param_2,param_3);
  uVar1 = *(uint *)(iVar2 + 4);
  if (uVar1 < uVar4) {
    uVar3 = FUN_0052a440(param_1,iVar5,uVar4,iVar2,param_3 - (iVar2 - param_2 >> 3),0x20,&param_5,
                         &param_4);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar5 = param_4;
    _Memory = param_5;
  }
  else {
    _Memory = (void *)(*param_1 + iVar5);
    iVar5 = uVar4 - iVar5;
  }
  iVar5 = FUN_0052a1c0(param_1,_Memory,iVar5);
  if (iVar5 != 0) {
    *param_6 = *(undefined4 *)(iVar5 + 0x14);
    param_6[1] = *(undefined4 *)(iVar5 + 0x18);
    param_6[2] = *(undefined4 *)(iVar5 + 4);
    param_6[3] = *(undefined4 *)(iVar5 + 0x10);
    param_6[4] = 0;
  }
  if (uVar1 < uVar4) {
    free(_Memory);
  }
  return (uint)(iVar5 != 0);
}

