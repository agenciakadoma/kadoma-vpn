// rea decompile_all
// name: FUN_0044f890
// address: 0x44f890
// body: available
// range: 0x44f890-0x44f94d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044f890(uint *param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  
  if (*(int *)(*in_ECX + 0xc) == 0) {
    return false;
  }
  FUN_0044cd80();
  iVar7 = *in_ECX;
  uVar6 = 0;
  iVar1 = *(int *)(iVar7 + 0xc);
  if (*(int *)(iVar7 + 0x18) != 0) {
    uVar6 = (*param_1 >> 0x1f | param_1[1] << 1) ^ *(uint *)(iVar7 + 0x1c) ^ *param_1;
  }
  piVar5 = (int *)FUN_0044d440(param_1,uVar6);
  if (*piVar5 != iVar7) {
    do {
      piVar2 = (int *)*piVar5;
      iVar7 = *piVar2;
      if (iVar7 == *in_ECX) {
LAB_0044f910:
        bVar3 = false;
      }
      else {
        cVar4 = FUN_0044b2d0(iVar7 + 8,piVar2 + 2);
        bVar3 = true;
        if (cVar4 == '\0') goto LAB_0044f910;
      }
      QHashData::freeNode((QHashData *)*in_ECX,piVar2);
      *piVar5 = iVar7;
      *(int *)(*in_ECX + 0xc) = *(int *)(*in_ECX + 0xc) + -1;
    } while (bVar3);
    QHashData::hasShrunk((QHashData *)*in_ECX);
    iVar7 = *in_ECX;
  }
  return iVar1 != *(int *)(iVar7 + 0xc);
}

