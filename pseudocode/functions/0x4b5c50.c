// rea decompile_all
// name: FUN_004b5c50
// address: 0x4b5c50
// body: available
// range: 0x4b5c50-0x4b5d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b5c50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  QObject *pQVar4;
  int in_ECX;
  QBoxLayout *pQVar5;
  int iVar6;
  
  iVar6 = 0;
  while( true ) {
    if ((*(int *)(in_ECX + 0x20) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(in_ECX + 0x24);
    }
    iVar3 = (**(code **)(*piVar2 + 0x3c))();
    if (iVar3 <= iVar6) {
      return;
    }
    if ((*(int *)(in_ECX + 0x20) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(in_ECX + 0x24);
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0x30))(iVar6);
    pQVar4 = (QObject *)(**(code **)(*piVar2 + 0x30))();
    pQVar4 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aab30,pQVar4);
    if (pQVar4 == (QObject *)0x0) break;
    cVar1 = FUN_004f7090();
    if ((cVar1 == '\0') && (cVar1 = FUN_004fd4b0(pQVar4), cVar1 != '\0')) {
      if ((*(int *)(in_ECX + 0x20) == 0) ||
         (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
        pQVar5 = (QBoxLayout *)0x0;
      }
      else {
        pQVar5 = *(QBoxLayout **)(in_ECX + 0x24);
      }
      QBoxLayout::insertWidget(pQVar5,iVar6,param_1,0,0);
      FUN_004f6eb0(pQVar4,param_2);
LAB_004b5d68:
      if ((char)param_2 != '\0') {
        FUN_004fe0d0();
      }
      return;
    }
    iVar6 = iVar6 + 1;
  }
  if ((*(int *)(in_ECX + 0x20) == 0) ||
     (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
    pQVar5 = (QBoxLayout *)0x0;
  }
  else {
    pQVar5 = *(QBoxLayout **)(in_ECX + 0x24);
  }
  QBoxLayout::insertWidget(pQVar5,iVar6,param_1,0,0);
  FUN_004f6be0(param_2);
  goto LAB_004b5d68;
}

