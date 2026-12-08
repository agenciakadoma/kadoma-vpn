// rea decompile_all
// name: FUN_00472e50
// address: 0x472e50
// body: available
// range: 0x472e50-0x472efe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00472e50(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *pQVar4;
  int in_ECX;
  QMapNodeBase *pQVar5;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(QMapNodeBase **)(iVar1 + 0xc) == (QMapNodeBase *)0x0) {
    pQVar3 = (QMapNodeBase *)(iVar1 + 8);
  }
  else {
    pQVar5 = (QMapNodeBase *)0x0;
    pQVar3 = *(QMapNodeBase **)(iVar1 + 0xc);
    do {
      if ((param_3 < *(uint *)(pQVar3 + 0x14)) ||
         ((param_3 <= *(uint *)(pQVar3 + 0x14) && (param_2 <= *(uint *)(pQVar3 + 0x10))))) {
        pQVar4 = *(QMapNodeBase **)(pQVar3 + 4);
        pQVar5 = pQVar3;
      }
      else {
        pQVar4 = *(QMapNodeBase **)(pQVar3 + 8);
      }
      pQVar3 = pQVar4;
    } while (pQVar4 != (QMapNodeBase *)0x0);
    pQVar3 = (QMapNodeBase *)(iVar1 + 8);
    if (pQVar5 != (QMapNodeBase *)0x0) {
      pQVar3 = pQVar5;
    }
    if (pQVar3 != *(QMapNodeBase **)(iVar1 + 0x14)) {
      pQVar5 = QMapNodeBase::previousNode(pQVar3);
      cVar2 = FUN_00472a20(&param_2);
      if (cVar2 != '\0') {
        *param_1 = (int)pQVar5;
        return param_1;
      }
    }
  }
  if (pQVar3 != (QMapNodeBase *)(*(int *)(in_ECX + 8) + 8)) {
    cVar2 = FUN_00472a20(&param_2);
    if (cVar2 != '\0') {
      *param_1 = (int)pQVar3;
      return param_1;
    }
  }
  *param_1 = *(int *)(in_ECX + 8) + 8;
  return param_1;
}

