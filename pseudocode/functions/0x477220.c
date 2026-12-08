// rea decompile_all
// name: FUN_00477220
// address: 0x477220
// body: available
// range: 0x477220-0x477330 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00477220(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  QTimer *this;
  int *piVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  
  iVar5 = param_2;
  piVar1 = (int *)(in_ECX + 0x10);
  uVar8 = 0;
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 0x18) != 0) {
    uVar8 = (param_1 >> 0x1f | param_2 << 1) ^ *(uint *)(iVar2 + 0x1c) ^ param_1;
  }
  piVar7 = (int *)FUN_00476e30(&param_1,uVar8);
  if (*piVar7 != iVar2) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar8 = 0;
      if (*(int *)(iVar2 + 0x18) != 0) {
        uVar8 = (param_1 >> 0x1f | iVar5 << 1) ^ *(uint *)(iVar2 + 0x1c) ^ param_1;
      }
      piVar7 = (int *)FUN_00476e30(&param_1,uVar8);
      if ((*piVar7 != iVar2) && (this = *(QTimer **)(*piVar7 + 0x10), this != (QTimer *)0x0)) {
        QTimer::stop(this);
        QObject::deleteLater((QObject *)this);
      }
    }
    if (*(int *)(*piVar1 + 0xc) != 0) {
      FUN_00476ba0();
      iVar2 = *piVar1;
      uVar8 = 0;
      if (*(int *)(iVar2 + 0x18) != 0) {
        uVar8 = (param_1 >> 0x1f | param_2 << 1) ^ *(uint *)(iVar2 + 0x1c) ^ param_1;
      }
      piVar7 = (int *)FUN_00476e30(&param_1,uVar8);
      if (*piVar7 != iVar2) {
        do {
          piVar3 = (int *)*piVar7;
          iVar2 = *piVar3;
          if (iVar2 == *piVar1) {
LAB_00477300:
            bVar4 = false;
          }
          else {
            cVar6 = FUN_0044b2b0(iVar2 + 8,piVar3 + 2);
            bVar4 = true;
            if (cVar6 == '\0') goto LAB_00477300;
          }
          QHashData::freeNode((QHashData *)*piVar1,piVar3);
          *piVar7 = iVar2;
          *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + -1;
        } while (bVar4);
        QHashData::hasShrunk((QHashData *)*piVar1);
      }
    }
  }
  return;
}

