// rea decompile_all
// name: FUN_004f9a30
// address: 0x4f9a30
// body: available
// range: 0x4f9a30-0x4f9b84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_004f9a30(byte param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  QWidget *this;
  QLayout *pQVar5;
  QObject *pQVar6;
  int iVar7;
  int *piVar8;
  QObject *this_00;
  QString *this_01;
  QWidget *in_ECX;
  int iVar9;
  QString local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1a1f;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  bVar1 = false;
  local_14 = 0;
  this = QWidget::parentWidget(in_ECX);
  if (this != (QWidget *)0x0) {
    pQVar5 = QWidget::layout(this);
    pQVar6 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar5);
    if (pQVar6 != (QObject *)0x0) {
      iVar7 = (**(code **)(*(int *)pQVar6 + 0x3c))(uVar4);
      iVar9 = 0;
      if (param_1 == 0) {
        iVar9 = iVar7 + -1;
      }
      for (; (-1 < iVar9 && (iVar9 < iVar7)); iVar9 = iVar9 + (uint)param_1 * 2 + -1) {
        piVar8 = (int *)(**(code **)(*(int *)pQVar6 + 0x30))(iVar9);
        if (piVar8 != (int *)0x0) {
          this_00 = (QObject *)(**(code **)(*piVar8 + 0x30))();
          if (this_00 == (QObject *)0x0) {
LAB_004f9b27:
            bVar2 = true;
          }
          else {
            this_01 = (QString *)QObject::objectName(this_00);
            bVar1 = true;
            local_8 = 0;
            local_14 = 1;
            bVar2 = QString::operator!=(this_01,"LanguageRowWidget");
            if ((bVar2) || (bVar2 = QWidget::isVisible((QWidget *)this_00), !bVar2))
            goto LAB_004f9b27;
            bVar3 = QWidget::isEnabled((QWidget *)this_00);
            bVar2 = false;
            if (!bVar3) goto LAB_004f9b27;
          }
          local_8 = 0xffffffff;
          if (bVar1) {
            bVar1 = false;
            QString::~QString(local_18);
          }
          if (!bVar2) {
            ExceptionList = local_10;
            return this_00;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return (QObject *)0x0;
}

