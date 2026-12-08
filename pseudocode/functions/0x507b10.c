// rea decompile_all
// name: FUN_00507b10
// address: 0x507b10
// body: available
// range: 0x507b10-0x507d62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_00507b10(QWidget *param_1)

{
  bool bVar1;
  QLayout *pQVar2;
  QObject *pQVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  QObject *this;
  QSizeGrip *this_00;
  QStyle *pQVar7;
  code *pcVar8;
  int iVar9;
  QVariant local_24 [16];
  QWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b35f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  QCoreApplication::instance();
  bVar1 = QGuiApplication::isRightToLeft();
  QWidget::setLayoutDirection(param_1,(uint)bVar1);
  pQVar2 = QWidget::layout(param_1);
  pcVar8 = cast_exref;
  pQVar3 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar2);
  if (pQVar3 != (QObject *)0x0) {
    iVar9 = 0;
    iVar4 = (**(code **)(*(int *)pQVar3 + 0x3c))();
    if (0 < iVar4) {
      do {
        piVar5 = (int *)(**(code **)(*(int *)pQVar3 + 0x30))(iVar9);
        uVar6 = (**(code **)(*piVar5 + 0x30))();
        this = (QObject *)(*pcVar8)(uVar6);
        if (this != (QObject *)0x0) {
          QCoreApplication::instance();
          bVar1 = QGuiApplication::isRightToLeft();
          QVariant::QVariant(local_24,bVar1);
          local_8 = 0;
          QObject::setProperty(this,"rtl",local_24);
          pQVar7 = QWidget::style((QWidget *)this);
          (**(code **)(*(int *)pQVar7 + 0x3c))(this);
          pQVar7 = QWidget::style((QWidget *)this);
          (**(code **)(*(int *)pQVar7 + 0x34))(this);
          QVariant::~QVariant(local_24);
          ExceptionList = local_10;
          return this;
        }
        iVar9 = iVar9 + 1;
        iVar4 = (**(code **)(*(int *)pQVar3 + 0x3c))();
        pcVar8 = cast_exref;
      } while (iVar9 < iVar4);
    }
    this_00 = (QSizeGrip *)FUN_00595419(0x18,&DAT_010bba89);
    local_8 = 1;
    if (this_00 == (QSizeGrip *)0x0) {
      this_00 = (QSizeGrip *)0x0;
    }
    else {
      QSizeGrip::QSizeGrip(this_00,local_14);
      *(undefined ***)this_00 = QSizeGrip::vftable;
      *(undefined ***)(this_00 + 8) = QSizeGrip::vftable;
    }
    local_8 = 0xffffffff;
    if (this_00 != (QSizeGrip *)0x0) {
      local_14 = (QWidget *)QString::fromAscii_helper("widgetSizeGrip",0xe);
      local_8 = 2;
      QObject::setObjectName((QObject *)this_00,(QString *)&local_14);
      local_8 = 0xffffffff;
      QString::~QString((QString *)&local_14);
      iVar4 = FUN_00508f40(this_00);
      QWidget::setMaximumSize
                ((QWidget *)this_00,(int)((double)iVar4 * 1.5),(int)((double)iVar4 * 1.5));
      QCoreApplication::instance();
      bVar1 = QGuiApplication::isRightToLeft();
      QVariant::QVariant(local_24,bVar1);
      local_8 = 3;
      QObject::setProperty((QObject *)this_00,"rtl",local_24);
      pQVar7 = QWidget::style((QWidget *)this_00);
      (**(code **)(*(int *)pQVar7 + 0x3c))(this_00);
      pQVar7 = QWidget::style((QWidget *)this_00);
      (**(code **)(*(int *)pQVar7 + 0x34))(this_00);
      local_8 = 0xffffffff;
      QVariant::~QVariant(local_24);
      QBoxLayout::addWidget((QBoxLayout *)pQVar3,this_00,0,0x42);
      ExceptionList = local_10;
      return (QObject *)this_00;
    }
  }
  ExceptionList = local_10;
  return (QObject *)0x0;
}

