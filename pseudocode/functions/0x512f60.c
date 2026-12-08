// rea decompile_all
// name: FUN_00512f60
// address: 0x512f60
// body: available
// range: 0x512f60-0x513365 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00512f60(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  QColor *this;
  undefined1 uVar1;
  QTextDocumentFragment *this_00;
  undefined4 uVar2;
  QColor *pQVar3;
  undefined4 *puVar4;
  QFont *pQVar5;
  undefined8 uVar6;
  uint uVar7;
  QFont local_28 [8];
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b4c57;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 1) {
        this = (QColor *)*param_4;
        switch(param_3) {
        case 0:
          ExceptionList = &local_10;
          uVar2 = FUN_004590a0();
          *(undefined4 *)this = uVar2;
          ExceptionList = local_10;
          return;
        case 1:
          ExceptionList = &local_10;
          uVar2 = FUN_00458d30();
          *(undefined4 *)this = uVar2;
          ExceptionList = local_10;
          return;
        case 2:
          ExceptionList = &local_10;
          uVar2 = FUN_0045b4e0();
          *(undefined4 *)this = uVar2;
          ExceptionList = local_10;
          return;
        case 3:
          ExceptionList = &local_10;
          uVar2 = FUN_0045b4d0();
          *(undefined4 *)this = uVar2;
          ExceptionList = local_10;
          return;
        case 4:
          ExceptionList = &local_10;
          pQVar3 = (QColor *)FUN_0045b900();
          QColor::operator=(this,pQVar3);
          ExceptionList = local_10;
          return;
        case 5:
          ExceptionList = &local_10;
          puVar4 = (undefined4 *)FUN_00458640();
          *(undefined4 *)this = *puVar4;
          ExceptionList = local_10;
          return;
        case 6:
          ExceptionList = &local_10;
          pQVar5 = (QFont *)FUN_00459630();
          QFont::operator=((QFont *)this,pQVar5);
          QFont::~QFont(local_28);
          ExceptionList = local_10;
          return;
        case 7:
          ExceptionList = &local_10;
          uVar2 = FUN_0045c1d0(local_14);
          *(undefined4 *)this = uVar2;
          ExceptionList = local_10;
          return;
        default:
          return;
        }
      }
      if (param_2 != 2) {
        return;
      }
      switch(param_3) {
      case 0:
        ExceptionList = &local_10;
        FUN_0045b5b0();
        ExceptionList = local_10;
        return;
      case 1:
        ExceptionList = &local_10;
        FUN_0045b590();
        ExceptionList = local_10;
        return;
      case 2:
        ExceptionList = &local_10;
        FUN_0045b830();
        ExceptionList = local_10;
        return;
      case 3:
        ExceptionList = &local_10;
        FUN_0045b810();
        ExceptionList = local_10;
        return;
      case 4:
        ExceptionList = &local_10;
        FUN_0045b850();
        ExceptionList = local_10;
        return;
      case 5:
        ExceptionList = &local_10;
        FUN_0045b4f0();
        ExceptionList = local_10;
        return;
      case 6:
        ExceptionList = &local_10;
        FUN_0045b6f0();
        ExceptionList = local_10;
        return;
      case 7:
        ExceptionList = &local_10;
        FUN_0045b8f0();
        ExceptionList = local_10;
        return;
      default:
        return;
      }
    }
    if (*(code **)param_4[1] == FUN_00513590) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (*(code **)param_4[1] == FUN_00513440) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    ExceptionList = &local_10;
    FUN_00513590();
    break;
  case 1:
    ExceptionList = &local_10;
    FUN_00513440();
    break;
  case 2:
    ExceptionList = &local_10;
    FUN_0045baa0();
    break;
  case 3:
    ExceptionList = &local_10;
    FUN_0045bb90();
    break;
  case 4:
    ExceptionList = &local_10;
    FUN_0045be60();
    break;
  case 5:
    ExceptionList = &local_10;
    FUN_0045bd80();
    break;
  case 6:
    ExceptionList = &local_10;
    FUN_0045bc70();
    break;
  case 7:
    ExceptionList = &local_10;
    uVar1 = FUN_0045a5f0();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  case 8:
    uVar7 = (uint)*(byte *)param_4[2];
    goto LAB_00513026;
  case 9:
    uVar7 = 0;
LAB_00513026:
    uVar6 = CONCAT44(uVar7,(uint)*(byte *)param_4[1]);
LAB_0051302d:
    ExceptionList = &local_10;
    FUN_00459770(local_18,uVar6);
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,local_18);
    }
    QString::~QString(local_18);
    break;
  case 10:
    uVar6 = 1;
    goto LAB_0051302d;
  case 0xb:
    ExceptionList = &local_10;
    QString::QString(local_18,(QString *)param_4[1]);
    local_8 = 0;
    this_00 = (QTextDocumentFragment *)QTextDocumentFragment::fromHtml(local_20);
    local_8 = CONCAT31(local_8._1_3_,1);
    QTextDocumentFragment::toPlainText(this_00);
    QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)local_20);
    QString::~QString(local_18);
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,local_1c);
    }
    goto LAB_005130b6;
  case 0xc:
    ExceptionList = &local_10;
    FUN_00458360();
    break;
  case 0xd:
    ExceptionList = &local_10;
    FUN_0045a110(local_1c,*(undefined4 *)param_4[1]);
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,local_1c);
      QString::~QString(local_1c);
      ExceptionList = local_10;
      return;
    }
LAB_005130b6:
    QString::~QString(local_1c);
    break;
  case 0xe:
    ExceptionList = &local_10;
    FUN_0045b1a0(*(undefined4 *)param_4[1],param_4[2],*(undefined4 *)param_4[3],
                 ((undefined4 *)param_4[3])[1]);
    break;
  case 0xf:
    ExceptionList = &local_10;
    FUN_0045bf40(*(undefined8 *)param_4[1]);
    break;
  case 0x10:
    ExceptionList = &local_10;
    FUN_0045a230();
    break;
  case 0x11:
    ExceptionList = &local_10;
    FUN_00457dd0();
    break;
  case 0x12:
    ExceptionList = &local_10;
    FUN_00458d40();
    break;
  case 0x13:
    ExceptionList = &local_10;
    FUN_00458d40();
    break;
  case 0x14:
    ExceptionList = &local_10;
    FUN_00458eb0();
    break;
  case 0x15:
    ExceptionList = &local_10;
    uVar2 = FUN_00458ad0();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
    }
    break;
  case 0x16:
    ExceptionList = &local_10;
    FUN_004590b0();
    break;
  case 0x17:
    ExceptionList = &local_10;
    FUN_004590b0();
    break;
  case 0x18:
    ExceptionList = &local_10;
    FUN_00457ac0(*(undefined4 *)param_4[1],param_4[2]);
    break;
  case 0x19:
    ExceptionList = &local_10;
    FUN_00457d80();
    break;
  case 0x1a:
    ExceptionList = &local_10;
    FUN_00457db0();
  }
  ExceptionList = local_10;
  return;
}

