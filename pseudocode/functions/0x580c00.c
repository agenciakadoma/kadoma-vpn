// rea decompile_all
// name: FUN_00580c00
// address: 0x580c00
// body: available
// range: 0x580c00-0x580d29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00580c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005bc6e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_005902c0(0);
  cVar3 = FUN_00590a90();
  cVar4 = FUN_00590800(param_1,param_2,param_3,param_4,param_5);
  if (cVar4 != '\0') {
    cVar4 = FUN_005902c0(0);
    if (cVar4 == '\0') {
      param_4 = FUN_0057f250(param_6);
      param_3 = 6;
      FUN_00580410(&param_3);
      if (*(int **)(in_ECX + 500) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 500) + 0x50))();
      }
    }
    else if (*(int **)(in_ECX + 500) != (int *)0x0) {
      iVar1 = **(int **)(in_ECX + 500);
      FUN_0057e0e0(param_6,param_1,param_2,param_3,param_4,cVar2 == '\0');
      (**(code **)(iVar1 + 0x40))();
    }
  }
  cVar2 = FUN_00590a90();
  if (cVar2 != cVar3) {
    if (*(int **)(in_ECX + 500) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 500) + 0x74))();
    }
    local_8 = 0;
    uVar5 = FUN_00590a90();
    FUN_005820e0(uVar5);
  }
  ExceptionList = local_10;
  return;
}

