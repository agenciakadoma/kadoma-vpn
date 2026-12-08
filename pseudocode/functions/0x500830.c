// rea decompile_all
// name: FUN_00500830
// address: 0x500830
// body: available
// range: 0x500830-0x5009a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00500830(void)

{
  QObject *this;
  int iVar1;
  uint uVar2;
  int iVar3;
  LayoutDirection LVar4;
  int *piVar5;
  char *pcVar6;
  QStyle *pQVar7;
  QString *pQVar8;
  QWidget *in_ECX;
  QLayout *this_00;
  QWidget *this_01;
  int iVar9;
  QVariant local_24 [16];
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2707;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  iVar3 = FUN_00508f40();
  LVar4 = QWidget::layoutDirection(in_ECX);
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4,uVar2), *piVar5 == 0)) {
    this_00 = (QLayout *)0x0;
  }
  else {
    this_00 = *(QLayout **)(in_ECX + 0x80);
  }
  iVar9 = (int)((double)iVar3 / 1.6);
  iVar1 = 0;
  if (LVar4 == 1) {
    iVar9 = 0;
    iVar1 = (int)((double)iVar3 / 1.6);
  }
  QLayout::setContentsMargins(this_00,iVar9,0,iVar1,0);
  pcVar6 = "left";
  if (LVar4 != 1) {
    pcVar6 = "right";
  }
  QVariant::QVariant(local_24,pcVar6);
  local_8 = 0;
  if (((*(int *)(in_ECX + 0x5c) != 0) &&
      (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar5 != 0)) &&
     (this = *(QObject **)(in_ECX + 0x60), this != (QObject *)0x0)) {
    QObject::setProperty(this,"direction",local_24);
    pQVar7 = QWidget::style((QWidget *)this);
    (**(code **)(*(int *)pQVar7 + 0x3c))(this);
    pQVar7 = QWidget::style((QWidget *)this);
    (**(code **)(*(int *)pQVar7 + 0x34))(this);
  }
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_24);
  pQVar8 = (QString *)FUN_004eca10(local_14);
  local_8 = 1;
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar5 == 0)) {
    this_01 = (QWidget *)0x0;
  }
  else {
    this_01 = *(QWidget **)(in_ECX + 0x68);
  }
  QWidget::setToolTip(this_01,pQVar8);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  FUN_004fe280();
  ExceptionList = local_10;
  return;
}

