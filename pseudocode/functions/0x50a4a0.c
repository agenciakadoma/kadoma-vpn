// rea decompile_all
// name: FUN_0050a4a0
// address: 0x50a4a0
// body: available
// range: 0x50a4a0-0x50a5e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050a4a0(QMouseEvent *param_1)

{
  double dVar3;
  double dVar2;
  double dVar1;
  bool bVar4;
  bool bVar5;
  QRect *pQVar6;
  double *pdVar7;
  QWidget *in_ECX;
  bool bVar8;
  double dVar9;
  QPoint *pQVar10;
  undefined1 uVar11;
  undefined1 local_50 [16];
  QPoint local_40 [12];
  bool local_34;
  undefined3 uStack_33;
  QRectF local_30 [32];
  int local_10 [2];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 3);
  if (((byte)param_1[0x48] & 1) != 0) {
    if (in_ECX[300] != (QWidget)0x0) {
      in_ECX[300] = (QWidget)0x0;
      return;
    }
    QMouseEvent::globalPos(param_1);
    QWidget::mapFromGlobal(in_ECX,(QPoint *)local_10);
    uVar11 = SUB41(local_10,0);
    pQVar10 = local_40;
    pQVar6 = (QRect *)QWidget::rect(in_ECX);
    bVar4 = QRect::contains(pQVar6,pQVar10,(bool)uVar11);
    if (in_ECX[0x120] != (QWidget)0x0) {
      bVar4 = false;
      pQVar10 = (QPoint *)local_10;
      pQVar6 = (QRect *)FUN_00509b10(local_40);
      bVar4 = QRect::contains(pQVar6,pQVar10,bVar4);
      in_ECX[0x120] = (QWidget)0x0;
    }
    pQVar10 = local_40;
    pQVar6 = (QRect *)FUN_00509b10(local_50);
    pQVar6 = (QRect *)QRect::marginsRemoved(pQVar6,(QMargins *)pQVar10);
    QRectF::QRectF(local_30,pQVar6);
    pdVar7 = (double *)QRectF::center(local_30);
    dVar9 = (double)local_10[0];
    dVar1 = *pdVar7;
    dVar2 = *pdVar7;
    dVar3 = *pdVar7;
    bVar8 = dVar3 <= dVar9 && dVar9 != dVar2;
    _local_34 = CONCAT31(uStack_33,bVar8);
    QCoreApplication::instance();
    bVar5 = QGuiApplication::isRightToLeft();
    if (bVar5) {
      bVar8 = (NAN(dVar9) || NAN(dVar1)) || (dVar3 > dVar9 || dVar9 == dVar2);
      _local_34 = CONCAT31(uStack_33,bVar8);
    }
    bVar5 = QAbstractButton::isChecked((QAbstractButton *)in_ECX);
    if (bVar5 != bVar8) {
      QAbstractButton::setChecked((QAbstractButton *)in_ECX,SUB41(_local_34,0));
      return;
    }
    if (bVar4 == false) {
      return;
    }
  }
  QAbstractButton::mouseReleaseEvent((QAbstractButton *)in_ECX,param_1);
  return;
}

