// rea decompile_all
// name: FUN_00506cd0
// address: 0x506cd0
// body: available
// range: 0x506cd0-0x506d79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00506cd0(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  QLayout *this;
  int iVar7;
  int iVar8;
  
  if (*(int *)(in_ECX + 0x78) == 0) {
LAB_00506cf3:
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4);
    if (*piVar2 == 0) goto LAB_00506cf3;
    uVar3 = *(undefined4 *)(in_ECX + 0x7c);
  }
  iVar4 = FUN_00508f40(uVar3);
  iVar6 = (int)((iVar4 >> 0x1f & 3U) + iVar4) >> 2;
  QCoreApplication::instance();
  QCoreApplication::instance();
  if (*(int *)(in_ECX + 0xa0) != 0) {
    piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4);
    if (*piVar2 != 0) {
      this = *(QLayout **)(in_ECX + 0xa4);
      goto LAB_00506d50;
    }
  }
  this = (QLayout *)0x0;
LAB_00506d50:
  iVar8 = 0;
  bVar1 = QGuiApplication::isRightToLeft();
  iVar5 = iVar6;
  if (bVar1) {
    iVar5 = (int)((double)iVar4 / 1.33);
  }
  iVar7 = 0;
  bVar1 = QGuiApplication::isRightToLeft();
  iVar4 = (int)((double)iVar4 / 1.33);
  if (bVar1) {
    iVar4 = iVar6;
  }
  QLayout::setContentsMargins(this,iVar4,iVar7,iVar5,iVar8);
  return;
}

