// rea decompile_all
// name: FUN_004f9d70
// address: 0x4f9d70
// body: available
// range: 0x4f9d70-0x4f9e40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f9d70(void)

{
  bool bVar1;
  QMargins *pQVar2;
  int iVar3;
  QWidget *in_ECX;
  QLayout *this;
  LayoutDirection LVar4;
  undefined1 local_20 [20];
  int local_c;
  undefined4 local_8;
  
  QCoreApplication::instance();
  bVar1 = QGuiApplication::isRightToLeft();
  LVar4 = (LayoutDirection)bVar1;
  FUN_004fa0b0(&local_8);
  QWidget::setLayoutDirection(in_ECX,LVar4);
  if (*(QWidget **)(in_ECX + 0x18) != (QWidget *)0x0) {
    QWidget::setLayoutDirection(*(QWidget **)(in_ECX + 0x18),LVar4);
  }
  if (*(QWidget **)(in_ECX + 0x20) != (QWidget *)0x0) {
    QWidget::setLayoutDirection(*(QWidget **)(in_ECX + 0x20),LVar4);
  }
  if (*(QWidget **)(in_ECX + 0x1c) != (QWidget *)0x0) {
    QWidget::setLayoutDirection(*(QWidget **)(in_ECX + 0x1c),LVar4);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    pQVar2 = (QMargins *)FUN_004fa070(local_20,LVar4);
    QLayout::setContentsMargins(this,pQVar2);
  }
  iVar3 = FUN_004f9770();
  local_c = FUN_004f9940();
  if (iVar3 != local_c) {
    do {
      if (*(QWidget **)(iVar3 + 0xc) != (QWidget *)0x0) {
        QWidget::setLayoutDirection(*(QWidget **)(iVar3 + 0xc),LVar4);
      }
      if (*(QLabel **)(iVar3 + 0x14) != (QLabel *)0x0) {
        QLabel::setAlignment(*(QLabel **)(iVar3 + 0x14),local_8);
      }
      if (*(QLabel **)(iVar3 + 0x18) != (QLabel *)0x0) {
        QLabel::setAlignment(*(QLabel **)(iVar3 + 0x18),local_8);
      }
      iVar3 = iVar3 + 0x1c;
    } while (iVar3 != local_c);
  }
  FUN_004fab70();
  return;
}

