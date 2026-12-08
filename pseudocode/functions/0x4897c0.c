// rea decompile_all
// name: FUN_004897c0
// address: 0x4897c0
// body: available
// range: 0x4897c0-0x4898e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004897c0(void)

{
  bool bVar1;
  char cVar2;
  QWidget *pQVar3;
  QPoint *pQVar4;
  QWidget *pQVar5;
  QVariant *this;
  int in_ECX;
  undefined1 *puVar6;
  undefined1 auStack_6e [6];
  QVariant local_50 [32];
  uint local_30;
  QModelIndex local_2c [16];
  QPoint local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a2e8f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_30 = 0;
  QCursor::pos();
  pQVar4 = local_1c;
  pQVar3 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0xf4));
  QWidget::mapFromGlobal(pQVar3,pQVar4);
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0xd8))();
  bVar1 = QModelIndex::isValid(local_2c);
  if (bVar1) {
    QCoreApplication::instance();
    pQVar4 = (QPoint *)QCursor::pos();
    pQVar3 = QApplication::widgetAt(pQVar4);
    pQVar5 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0xf4));
    if (pQVar3 == pQVar5) {
      this = (QVariant *)QModelIndex::data(local_2c,(int)local_50);
      puVar6 = auStack_6e + -6;
      local_8 = 0;
      local_30 = 1;
      QVariant::toString(this);
      cVar2 = FUN_00480880(puVar6);
      if (cVar2 != '\0') {
        bVar1 = false;
        goto LAB_004898a1;
      }
    }
  }
  bVar1 = true;
LAB_004898a1:
  local_8 = 0xffffffff;
  if ((local_30 & 1) != 0) {
    QVariant::~QVariant(local_50);
  }
  if (bVar1) {
    QToolTip::hideText();
  }
  ExceptionList = local_10;
  return bVar1;
}

