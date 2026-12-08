// rea decompile_all
// name: FUN_004f6760
// address: 0x4f6760
// body: available
// range: 0x4f6760-0x4f6808 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004f6760(QObject *param_1,QEvent *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QObject *in_ECX;
  
  if (*(short *)(param_2 + 8) == 6) {
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0x1000010:
      iVar3 = FUN_004f6890();
      (**(code **)(*(int *)(iVar3 + 0x18) + 4))();
      return true;
    case 0x1000011:
      iVar3 = FUN_004f73c0();
      (**(code **)(*(int *)(iVar3 + 0x18) + 4))();
      return true;
    default:
      goto switchD_004f6782_caseD_1000012;
    case 0x1000013:
      iVar3 = FUN_004f7780(0);
      (**(code **)(*(int *)(iVar3 + 0x18) + 4))();
      return true;
    case 0x1000015:
      iVar3 = FUN_004f76a0();
      (**(code **)(*(int *)(iVar3 + 0x18) + 4))();
      return true;
    case 0x1000016:
      cVar1 = FUN_004f7b80();
      break;
    case 0x1000017:
      cVar1 = FUN_004f7af0();
    }
    if (cVar1 != '\0') {
      return true;
    }
  }
switchD_004f6782_caseD_1000012:
  bVar2 = QObject::eventFilter(in_ECX,param_1,param_2);
  return bVar2;
}

