// rea decompile_all
// name: FUN_004fa3e0
// address: 0x4fa3e0
// body: available
// range: 0x4fa3e0-0x4fa550 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fa3e0(void)

{
  QWidget *this;
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  QRect *this_00;
  QVariant *this_01;
  QStyle *pQVar6;
  QPoint *pQVar7;
  undefined1 uVar8;
  QPoint local_5c [16];
  QVariant local_4c [16];
  QVariant local_3c [16];
  uint local_2c;
  int local_28;
  QPoint local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1ab7;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_14 = uVar3;
  QCursor::pos();
  iVar4 = FUN_004f9770(uVar3);
  iVar5 = FUN_004f9940();
  local_28 = iVar5;
  if (iVar4 != iVar5) {
    do {
      this = *(QWidget **)(iVar4 + 0xc);
      if (this != (QWidget *)0x0) {
        bVar2 = false;
        local_2c = local_2c & 0xffffff00;
        bVar1 = QWidget::isVisible(this);
        if (bVar1) {
          bVar1 = QWidget::isEnabled(this);
          if (bVar1) {
            QWidget::mapFromGlobal(this,local_24);
            uVar8 = SUB41(local_24,0);
            pQVar7 = local_5c;
            this_00 = (QRect *)QWidget::rect(this);
            bVar2 = QRect::contains(this_00,pQVar7,(bool)uVar8);
            local_2c = CONCAT31(local_2c._1_3_,bVar2);
          }
        }
        this_01 = (QVariant *)QObject::property((QObject *)this,(char *)local_4c);
        local_8 = 0;
        bVar1 = QVariant::toBool(this_01);
        local_8 = 0xffffffff;
        QVariant::~QVariant(local_4c);
        if (bVar1 != bVar2) {
          QVariant::QVariant(local_3c,SUB41(local_2c,0));
          local_8 = 1;
          QObject::setProperty((QObject *)this,"hovered",local_3c);
          local_8 = 0xffffffff;
          QVariant::~QVariant(local_3c);
          pQVar6 = QWidget::style(this);
          (**(code **)(*(int *)pQVar6 + 0x3c))(this);
          pQVar6 = QWidget::style(this);
          (**(code **)(*(int *)pQVar6 + 0x34))(this);
          QWidget::update(this);
        }
        iVar5 = local_28;
      }
      iVar4 = iVar4 + 0x1c;
    } while (iVar4 != iVar5);
  }
  ExceptionList = local_10;
  return;
}

