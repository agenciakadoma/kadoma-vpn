// rea decompile_all
// name: FUN_0052b5a0
// address: 0x52b5a0
// body: available
// range: 0x52b5a0-0x52b706 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0052b5a0(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  void *_Memory;
  int iVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  _Memory = malloc(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                   (uint)((ulonglong)param_2 * 4));
  if (_Memory == (void *)0x0) {
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))("malloc() failed.",*(undefined4 *)(param_1 + 0x2c));
    }
    free((void *)0x0);
    return -1;
  }
  FUN_00525c10(param_1,param_3[2],param_3[3],_Memory,param_2);
  iVar1 = (**(code **)(param_1 + 0x10))(0xb,0,*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    iVar1 = FUN_0052b800(param_1,0xe,*param_3,param_3[1],_Memory,param_2);
    if (iVar1 < 0) goto LAB_0052b6f2;
    iVar1 = (**(code **)(param_1 + 0x14))(0xb,0,*(undefined4 *)(param_1 + 0x2c));
    if (iVar1 == 0) {
      if (param_4 < 3) goto LAB_0052b6f2;
      iVar1 = (**(code **)(param_1 + 0x10))(0xc,0,*(undefined4 *)(param_1 + 0x2c));
      if (iVar1 != 0) goto LAB_0052b628;
      iVar3 = 2;
      do {
        iVar1 = FUN_0052b800(param_1,0xf,param_3[iVar3 * 2],(param_3 + 1)[iVar3 * 2],_Memory,param_2
                            );
        if (iVar1 < 0) goto LAB_0052b6f2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_4);
      iVar1 = (**(code **)(param_1 + 0x14))(0xc,0,*(undefined4 *)(param_1 + 0x2c));
      if (iVar1 == 0) goto LAB_0052b6f2;
    }
    pcVar2 = *(code **)(param_1 + 0x24);
    if (pcVar2 == (code *)0x0) goto LAB_0052b6f2;
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    pcVar4 = "Aborted from leave_block() callback.";
  }
  else {
LAB_0052b628:
    pcVar2 = *(code **)(param_1 + 0x24);
    if (pcVar2 == (code *)0x0) goto LAB_0052b6f2;
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    pcVar4 = "Aborted from enter_block() callback.";
  }
  (*pcVar2)(pcVar4,uVar5);
LAB_0052b6f2:
  free(_Memory);
  return iVar1;
}

