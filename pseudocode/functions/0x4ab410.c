// rea decompile_all
// name: FUN_004ab410
// address: 0x4ab410
// body: available
// range: 0x4ab410-0x4ab581 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004ab410(QObject *param_1,QFocusEvent *param_2)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  FocusReason FVar5;
  QString *this;
  QObject *in_ECX;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a772f;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_14 = 0;
  bVar2 = QObject::inherits(param_1,"QWidgetWindow");
  if (bVar2) {
    ExceptionList = local_10;
    return false;
  }
  if (((param_1 == *(QObject **)(in_ECX + 0xc)) && (*(short *)(param_2 + 8) == 4)) &&
     (cVar3 = FUN_004cbc10(uVar4), cVar3 != '\0')) {
    FUN_004ab0a0();
LAB_004ab47b:
    bVar2 = QObject::eventFilter(in_ECX,param_1,(QEvent *)param_2);
    ExceptionList = local_10;
    return bVar2;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (param_1 == (QObject *)*(QWidget **)(in_ECX + 0x10)) {
    if (sVar1 != 6) {
      if (sVar1 != 9) goto LAB_004ab47b;
      FVar5 = QFocusEvent::reason(param_2);
      if ((FVar5 != 4) && (bVar2 = QWidget::isVisible(*(QWidget **)(in_ECX + 0x10)), bVar2)) {
        FUN_004aad50();
        ExceptionList = local_10;
        return true;
      }
    }
    if (*(int *)(param_2 + 0x18) == 0x1000000) {
      FUN_004aae20();
      ExceptionList = local_10;
      return true;
    }
    goto LAB_004ab47b;
  }
  if ((sVar1 == 2) && (bVar2 = QWidget::isVisible(*(QWidget **)(in_ECX + 0x10)), bVar2)) {
    this = (QString *)QObject::objectName(param_1);
    local_8 = 0;
    local_14 = 1;
    bVar2 = QString::operator==(this,"qt_edit_menu");
    if (!bVar2) {
      bVar2 = true;
      goto LAB_004ab54b;
    }
  }
  bVar2 = false;
LAB_004ab54b:
  local_8 = 0xffffffff;
  if ((local_14 & 1) != 0) {
    QString::~QString(local_18);
  }
  if (bVar2) {
    FUN_004aad50();
  }
  ExceptionList = local_10;
  return false;
}

