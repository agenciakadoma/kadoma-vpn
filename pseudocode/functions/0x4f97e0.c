// rea decompile_all
// name: FUN_004f97e0
// address: 0x4f97e0
// body: available
// range: 0x4f97e0-0x4f98b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f97e0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    iVar1 = FUN_004f9770();
    iVar2 = FUN_004f9940();
    for (; iVar1 != iVar2; iVar1 = iVar1 + 0x1c) {
      if (*(QAbstractButton **)(iVar1 + 0x10) != (QAbstractButton *)0x0) {
        QButtonGroup::removeButton
                  (*(QButtonGroup **)(in_ECX + 0x28),*(QAbstractButton **)(iVar1 + 0x10));
      }
    }
  }
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x24) + 0x34))(0);
    while (piVar3 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar3 + 0x30))();
      if (((iVar1 != 0) &&
          (iVar1 = (**(code **)(*piVar3 + 0x30))(), iVar1 != *(int *)(in_ECX + 0x2c))) &&
         (piVar4 = (int *)(**(code **)(*piVar3 + 0x30))(), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0xc))(1);
      }
      (**(code **)*piVar3)(1);
      piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x24) + 0x34))(0);
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x24),*(int *)(in_ECX + 0x2c),0,0);
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x30) + 4) != 0) {
    uVar5 = FUN_004f9940();
    uVar6 = FUN_004f9770(uVar5);
    FUN_004f9900(uVar6,uVar5);
    *(undefined4 *)(*(int *)(in_ECX + 0x30) + 4) = 0;
  }
  return;
}

