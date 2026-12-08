// rea decompile_all
// name: FUN_0050c430
// address: 0x50c430
// body: available
// range: 0x50c430-0x50c4eb inclusive
// range: 0x50c864-0x50c874 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050c430(void)

{
  QObject *this;
  bool bVar1;
  int *piVar2;
  QRect *pQVar3;
  undefined4 uVar4;
  QPoint *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QObject *in_ECX;
  QWidget *pQVar10;
  code *pcVar11;
  undefined1 *puVar12;
  QSize *pQVar13;
  QPoint *pQVar14;
  double *pdVar15;
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [8];
  QPoint aQStack_ac [16];
  QPoint aQStack_9c [8];
  double dStack_94;
  double dStack_8c;
  QPoint aQStack_84 [8];
  undefined4 uStack_7c;
  int iStack_78;
  double dStack_74;
  QObject *local_6c;
  int iStack_68;
  int iStack_64;
  QRectF local_60 [32];
  double local_40;
  double dStack_38;
  QRect aQStack_30 [16];
  QRect local_20 [16];
  QWidget *pQStack_10;
  int iStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  if (((*(int *)(in_ECX + 0x28) != 0) &&
      (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x28) + 4), *piVar2 != 0)) &&
     (*(int *)(in_ECX + 0x2c) != 0)) {
    if ((*(int *)(in_ECX + 0x28) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x28) + 4), *piVar2 == 0)) {
      pQVar10 = (QWidget *)0x0;
    }
    else {
      pQVar10 = *(QWidget **)(in_ECX + 0x2c);
    }
    QWidget::rect(pQVar10);
    FUN_0050cac0(local_60);
    FUN_0050c8a0(&local_40,local_60);
    local_6c = QObject::parent(in_ECX);
    if ((local_6c == (QObject *)0x0) || (bVar1 = QObject::isWidgetType(local_6c), !bVar1)) {
      local_6c = (QObject *)0x0;
    }
    switch(*(undefined4 *)(in_ECX + 0x18)) {
    case 0:
      pdVar15 = &dStack_74;
      piVar2 = (int *)QRect::center(local_20);
      iVar7 = *piVar2;
      iStack_64 = QRect::bottom(local_20);
      iStack_64 = iStack_64 + 1;
      pQVar5 = aQStack_84;
      iStack_68 = iVar7;
      pQVar10 = (QWidget *)FUN_0050c270(pQVar5,&iStack_68,pdVar15);
      pcVar11 = mapToGlobal_exref;
      piVar2 = (int *)QWidget::mapToGlobal(pQVar10,pQVar5);
      dStack_94 = (double)*piVar2;
      dStack_8c = (double)piVar2[1] + 2.0;
      break;
    case 1:
      pQVar5 = aQStack_84;
      piVar2 = (int *)QRect::center(local_20);
      iVar7 = *piVar2;
      iStack_64 = QRect::top(local_20);
      pQVar14 = (QPoint *)&dStack_74;
      iStack_68 = iVar7;
      pQVar10 = (QWidget *)FUN_0050c270(pQVar14,&iStack_68,pQVar5);
      pcVar11 = mapToGlobal_exref;
      piVar2 = (int *)QWidget::mapToGlobal(pQVar10,pQVar14);
      dStack_94 = (double)*piVar2;
      dStack_8c = (double)piVar2[1] - 2.0;
      break;
    case 2:
      pQVar5 = aQStack_84;
      iVar7 = QRect::center(local_20);
      iVar7 = *(int *)(iVar7 + 4);
      iStack_68 = QRect::right(local_20);
      iStack_68 = iStack_68 + 1;
      pQVar14 = (QPoint *)&dStack_74;
      iStack_64 = iVar7;
      pQVar10 = (QWidget *)FUN_0050c270(pQVar14,&iStack_68,pQVar5);
      pcVar11 = mapToGlobal_exref;
      piVar2 = (int *)QWidget::mapToGlobal(pQVar10,pQVar14);
      dStack_8c = (double)piVar2[1];
      dStack_94 = (double)*piVar2 + 2.0;
      break;
    case 3:
      pQVar5 = aQStack_84;
      iVar7 = QRect::center(local_20);
      iVar7 = *(int *)(iVar7 + 4);
      iStack_68 = QRect::left(local_20);
      pQVar14 = (QPoint *)&dStack_74;
      iStack_64 = iVar7;
      pQVar10 = (QWidget *)FUN_0050c270(pQVar14,&iStack_68,pQVar5);
      pcVar11 = mapToGlobal_exref;
      piVar2 = (int *)QWidget::mapToGlobal(pQVar10,pQVar14);
      dStack_8c = (double)piVar2[1];
      dStack_94 = (double)*piVar2 - 2.0;
      break;
    case 4:
      pQVar5 = aQStack_84;
      piVar2 = (int *)QRect::center(local_20);
      iVar7 = *piVar2;
      iStack_64 = QRect::bottom(local_20);
      iStack_64 = iStack_64 + 1;
      pQVar14 = aQStack_9c;
      iStack_68 = iVar7;
      pQVar10 = (QWidget *)FUN_0050c270(pQVar14,&iStack_68,pQVar5);
      pcVar11 = mapToGlobal_exref;
      piVar2 = (int *)QWidget::mapToGlobal(pQVar10,pQVar14);
      this = local_6c;
      iVar7 = *piVar2;
      dStack_74 = (double)piVar2[1];
      if (local_6c != (QObject *)0x0) {
        pQVar3 = (QRect *)QWidget::rect((QWidget *)local_6c);
        QRect::center(pQVar3);
        piVar2 = (int *)QWidget::mapToGlobal((QWidget *)this,aQStack_ac);
        iVar7 = *piVar2;
      }
      dStack_94 = (double)iVar7;
      dStack_8c = dStack_74 + 10.0;
      break;
    default:
      goto LAB_0050c865;
    }
    dStack_94 = dStack_94 - local_40;
    dStack_8c = dStack_8c - dStack_38;
    pQVar13 = (QSize *)&pQStack_10;
    QPointF::toPoint((QPointF *)&dStack_94);
    if (local_6c != (QObject *)0x0) {
      puVar12 = auStack_b4;
      uStack_7c = 0;
      iStack_78 = 0;
      uVar4 = QWidget::size((QWidget *)local_6c);
      pQVar5 = (QPoint *)(*pcVar11)(auStack_bc,&uStack_7c,uVar4,puVar12);
      QRect::QRect(aQStack_30,pQVar5,pQVar13);
      iVar6 = QRect::left(aQStack_30);
      iStack_78 = QRect::top(aQStack_30);
      iStack_78 = iStack_78 + 8;
      iVar7 = QWidget::width((QWidget *)in_ECX);
      iVar8 = QRect::width(aQStack_30);
      iVar9 = QRect::left(aQStack_30);
      local_6c = (QObject *)(iVar9 + (-8 - iVar7) + iVar8);
      iVar7 = QWidget::height((QWidget *)in_ECX);
      iVar8 = QRect::height(aQStack_30);
      iStack_64 = QRect::top(aQStack_30);
      iStack_64 = iStack_64 + (-8 - iVar7) + iVar8;
      pQVar3 = (QRect *)QRectF::toRect(local_60);
      iVar7 = QRect::width(pQVar3);
      iVar8 = QRect::width(local_20);
      *(int *)(in_ECX + 0x1c) = (iVar7 / 2 - iVar8 / 2) + -10;
      bVar1 = QGuiApplication::isRightToLeft();
      iVar7 = *(int *)(in_ECX + 100);
      if (!bVar1) {
        iVar7 = -iVar7;
      }
      iVar7 = *(int *)(in_ECX + 0x68) + iVar7;
      switch(*(undefined4 *)(in_ECX + 0x18)) {
      case 0:
      case 1:
        bVar1 = QGuiApplication::isRightToLeft();
        if (bVar1) {
          pQVar10 = (QWidget *)(local_6c + iVar7);
        }
        else {
          pQVar10 = (QWidget *)((iVar6 + 8) - iVar7);
        }
        break;
      case 2:
      case 3:
      case 4:
        pQVar10 = (QWidget *)((iVar6 + 8) - iVar7);
        if ((int)pQVar10 <= (int)local_6c) {
          if ((int)local_6c < (int)pQStack_10) {
            pQStack_10 = (QWidget *)local_6c;
          }
          if ((int)pQVar10 < (int)pQStack_10) {
            pQVar10 = pQStack_10;
          }
        }
        break;
      default:
        goto LAB_0050c865;
      }
      iVar7 = iStack_78;
      if (iStack_78 <= iStack_64) {
        if (iStack_64 < iStack_c) {
          iStack_c = iStack_64;
        }
        if (iStack_78 < iStack_c) {
          iVar7 = iStack_c;
        }
      }
      pQStack_10 = pQVar10;
      iStack_c = iVar7;
    }
    QWidget::move((QWidget *)in_ECX,(QPoint *)&pQStack_10);
  }
LAB_0050c865:
  return;
}

