// rea decompile_all
// name: FUN_0047fa10
// address: 0x47fa10
// body: available
// range: 0x47fa10-0x47fba0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047fa10(void)

{
  uint uVar1;
  QPropertyAnimation *pQVar2;
  Connection *this;
  QSize *pQVar3;
  int iVar4;
  QWidget *in_ECX;
  QVariantAnimation *this_00;
  int iVar5;
  QVariant local_48 [16];
  QVariant local_38 [16];
  QSize local_28 [12];
  QPropertyAnimation *local_1c;
  QByteArray local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1a1c;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_14 = 0;
  QWidget::setMinimumHeight(in_ECX,0);
  this_00 = *(QVariantAnimation **)(in_ECX + 0x20);
  if (this_00 == (QVariantAnimation *)0x0) {
    pQVar2 = (QPropertyAnimation *)FUN_00595419(8,&DAT_010bba89,uVar1);
    local_8 = 0;
    local_1c = pQVar2;
    if (pQVar2 == (QPropertyAnimation *)0x0) {
      pQVar2 = (QPropertyAnimation *)0x0;
    }
    else {
      QByteArray::QByteArray(local_18,"size",-1);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = 1;
      QPropertyAnimation::QPropertyAnimation(pQVar2,(QObject *)in_ECX,local_18,(QObject *)in_ECX);
      *(undefined ***)pQVar2 = QPropertyAnimation::vftable;
    }
    *(QPropertyAnimation **)(in_ECX + 0x20) = pQVar2;
    local_8 = 0xffffffff;
    if ((local_14 & 1) != 0) {
      QByteArray::~QByteArray(local_18);
      pQVar2 = *(QPropertyAnimation **)(in_ECX + 0x20);
    }
    this = (Connection *)
           QObject::connect((QObject *)local_18,(char *)pQVar2,(QObject *)"2finished()",
                            (char *)in_ECX,0x5dbc60);
    local_8 = 3;
    if (*(int *)this != 0) {
      QMetaObject::Connection::isConnected_helper(this);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)local_18);
    this_00 = *(QVariantAnimation **)(in_ECX + 0x20);
  }
  QVariantAnimation::setDuration(this_00,100);
  pQVar3 = (QSize *)QWidget::size(in_ECX);
  QVariant::QVariant(local_38,pQVar3);
  local_8 = 4;
  QVariantAnimation::setStartValue(*(QVariantAnimation **)(in_ECX + 0x20),local_38);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_38);
  iVar5 = 0;
  iVar4 = QWidget::width(in_ECX);
  pQVar3 = (QSize *)QSize::QSize(local_28,iVar4,iVar5);
  QVariant::QVariant(local_48,pQVar3);
  local_8 = 5;
  QVariantAnimation::setEndValue(*(QVariantAnimation **)(in_ECX + 0x20),local_48);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_48);
  QAbstractAnimation::start(*(QAbstractAnimation **)(in_ECX + 0x20),0);
  ExceptionList = local_10;
  return;
}

