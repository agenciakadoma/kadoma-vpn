// rea decompile_all
// name: FUN_004f9fc0
// address: 0x4f9fc0
// body: available
// range: 0x4f9fc0-0x4fa069 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f9fc0(QKeyEvent *param_1)

{
  undefined *puVar1;
  bool bVar2;
  QWidget *this;
  QWidget *in_ECX;
  undefined4 uVar3;
  
  if (param_1 == (QKeyEvent *)0x0) {
    return;
  }
  puVar1 = *(undefined **)(param_1 + 0x18);
  if ((int)puVar1 < 0x1000011) {
    if (puVar1 != &DAT_01000010) {
      if (((puVar1 != (undefined *)0x20) && (puVar1 != &DAT_01000004)) && (puVar1 != &DAT_01000005))
      {
LAB_004fa02b:
        QWidget::keyPressEvent(in_ECX,param_1);
        return;
      }
      if ((*(QWidget **)(in_ECX + 0x24) != (QWidget *)0x0) &&
         (bVar2 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0x24)), bVar2)) {
        QAbstractButton::setChecked(*(QAbstractButton **)(in_ECX + 0x24),true);
        *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) | 4;
        return;
      }
      goto LAB_004fa05f;
    }
    uVar3 = 1;
LAB_004fa04c:
    this = (QWidget *)FUN_004f9a30(uVar3);
  }
  else {
    if (puVar1 == &DAT_01000011) {
      uVar3 = 0;
      goto LAB_004fa04c;
    }
    if (puVar1 == &DAT_01000013) {
      this = (QWidget *)FUN_004f9b90(0xffffffff);
    }
    else {
      if (puVar1 != &DAT_01000015) goto LAB_004fa02b;
      this = (QWidget *)FUN_004f9b90(1);
    }
  }
  if (this != (QWidget *)0x0) {
    QWidget::setFocus(this,1);
  }
LAB_004fa05f:
  *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) | 4;
  return;
}

