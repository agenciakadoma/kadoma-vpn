// rea decompile_all
// name: FUN_004fab70
// address: 0x4fab70
// body: available
// range: 0x4fab70-0x4fad28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fab70(void)

{
  QWidget *this;
  int iVar1;
  QLayout *pQVar2;
  QSize *pQVar3;
  QScrollBar *pQVar4;
  QWidget *pQVar5;
  QWidget *pQVar6;
  QWidget *pQVar7;
  int iVar8;
  int iVar9;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  QWidget *local_20;
  int local_1c;
  int local_18;
  int local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  pQVar7 = (QWidget *)0x0;
  iVar1 = FUN_004f9770();
  local_24 = FUN_004f9940();
  if (iVar1 != local_24) {
    do {
      iVar8 = 0;
      local_1c = 0;
      if (*(QWidget **)(iVar1 + 0xc) != (QWidget *)0x0) {
        local_1c = 0;
        pQVar2 = QWidget::layout(*(QWidget **)(iVar1 + 0xc));
        if (pQVar2 != (QLayout *)0x0) {
          pQVar2 = QWidget::layout(*(QWidget **)(iVar1 + 0xc));
          QLayout::contentsMargins(pQVar2);
          iVar9 = local_10 + local_18;
          pQVar2 = QWidget::layout(*(QWidget **)(iVar1 + 0xc));
          iVar8 = QLayout::spacing(pQVar2);
          iVar8 = iVar8 + iVar9;
          local_1c = iVar8;
        }
      }
      if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
        pQVar3 = (QSize *)(**(code **)(**(int **)(iVar1 + 0x10) + 0x30))(local_34);
        local_1c = QSize::width(pQVar3);
        local_1c = iVar8 + local_1c;
      }
      if (*(int **)(iVar1 + 0x14) == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        pQVar3 = (QSize *)(**(code **)(**(int **)(iVar1 + 0x14) + 0x30))(local_3c);
        iVar8 = QSize::width(pQVar3);
      }
      if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        pQVar3 = (QSize *)(**(code **)(**(int **)(iVar1 + 0x18) + 0x30))(local_2c);
        iVar9 = QSize::width(pQVar3);
      }
      if (iVar8 < iVar9) {
        iVar8 = iVar9;
      }
      if ((int)pQVar7 < local_1c + iVar8) {
        pQVar7 = (QWidget *)(local_1c + iVar8);
      }
      iVar1 = iVar1 + 0x1c;
    } while (iVar1 != local_24);
  }
  this = local_20;
  if (*(QLayout **)(local_20 + 0x24) != (QLayout *)0x0) {
    QLayout::contentsMargins(*(QLayout **)(local_20 + 0x24));
    pQVar7 = pQVar7 + local_10 + local_18;
  }
  if (*(QFrame **)(this + 0x1c) != (QFrame *)0x0) {
    iVar1 = QFrame::frameWidth(*(QFrame **)(this + 0x1c));
    pQVar7 = pQVar7 + iVar1 * 2;
    local_20 = pQVar7;
    pQVar4 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(this + 0x1c));
    if (pQVar4 != (QScrollBar *)0x0) {
      pQVar4 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(this + 0x1c));
      pQVar3 = (QSize *)(**(code **)(*(int *)pQVar4 + 0x30))(local_2c);
      iVar1 = QSize::width(pQVar3);
      pQVar7 = local_20 + iVar1;
    }
  }
  if (*(int **)(this + 0x18) == (int *)0x0) {
    pQVar5 = (QWidget *)0x0;
  }
  else {
    pQVar3 = (QSize *)(**(code **)(**(int **)(this + 0x18) + 0x30))(local_2c);
    pQVar5 = (QWidget *)QSize::width(pQVar3);
  }
  if (*(int **)(this + 0x2c) == (int *)0x0) {
    pQVar6 = (QWidget *)0x0;
  }
  else {
    pQVar3 = (QSize *)(**(code **)(**(int **)(this + 0x2c) + 0x30))(local_2c);
    pQVar6 = (QWidget *)QSize::width(pQVar3);
  }
  if ((int)pQVar7 < (int)pQVar5) {
    pQVar7 = pQVar5;
  }
  if ((int)pQVar7 < (int)pQVar6) {
    pQVar7 = pQVar6;
  }
  if (0 < (int)pQVar7) {
    QWidget::setMinimumWidth(this,(int)pQVar7);
    QWidget::updateGeometry(this);
  }
  return;
}

