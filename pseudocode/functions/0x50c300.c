// rea decompile_all
// name: FUN_0050c300
// address: 0x50c300
// body: available
// range: 0x50c300-0x50c413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050c300(void)

{
  int iVar1;
  int iVar2;
  QLayout *this;
  QWidget *pQVar3;
  QWidget *pQVar4;
  int iVar5;
  QWidget *in_ECX;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  QWidget *local_8;
  
  local_8 = in_ECX;
  this = QWidget::layout(in_ECX);
  if (this != (QLayout *)0x0) {
    local_14 = 10;
    local_c = 10;
    local_18 = 10;
    local_10 = 10;
    switch(*(undefined4 *)(in_ECX + 0x18)) {
    case 0:
      local_14 = *(int *)(in_ECX + 0x78) + 10;
      break;
    case 1:
      local_c = *(int *)(in_ECX + 0x78) + 10;
      break;
    case 2:
      local_18 = *(int *)(in_ECX + 0x78) + 10;
      break;
    case 3:
      local_10 = *(int *)(in_ECX + 0x78) + 10;
    }
    local_1c = 0;
    local_20 = 0;
    iVar6 = -*(int *)(in_ECX + 0x70);
    pQVar3 = (QWidget *)&local_1c;
    if (0 < *(int *)(in_ECX + 0x70)) {
      pQVar3 = in_ECX + 0x70;
    }
    iVar1 = *(int *)(local_8 + 100);
    iVar2 = *(int *)(local_8 + 0x68);
    pQVar4 = (QWidget *)&local_20;
    if (0 < *(int *)(in_ECX + 0x6c)) {
      pQVar4 = in_ECX + 0x6c;
    }
    iVar5 = 0;
    if (0 < iVar6) {
      iVar5 = iVar6;
    }
    iVar6 = 0;
    if (0 < -*(int *)(in_ECX + 0x6c)) {
      iVar6 = -*(int *)(in_ECX + 0x6c);
    }
    QLayout::setContentsMargins
              (this,iVar6 + iVar1 + iVar2 + local_18,iVar5 + iVar1 + iVar2 + local_14,
               *(int *)pQVar4 + iVar1 + iVar2 + local_10,*(int *)pQVar3 + iVar1 + iVar2 + local_c);
    QWidget::updateGeometry(local_8);
    QWidget::adjustSize(local_8);
    QWidget::update(local_8);
  }
  return;
}

