// rea decompile_all
// name: FUN_0044c437
// address: 0x44c437
// body: available
// range: 0x44c437-0x44c7be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0044c437(void)

{
  wchar_t wVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  QString *this;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  uint unaff_EBX;
  int unaff_EBP;
  QStandardItemModel *unaff_EDI;
  uint uStack_8;
  
  FUN_00571f20(&uStack_8);
  iVar4 = FUN_0044d1f0();
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_EBP + -0xac) = 0;
    cVar3 = FUN_00572e90();
    if (cVar3 != '\0') {
      FUN_00572460(&uStack_8);
      uVar5 = FUN_0044d1f0();
      *(undefined4 *)(unaff_EBP + -0xac) = uVar5;
    }
    if (((byte)DAT_0112dc40 & 1) != 0) {
      uStack_8 = 0x44c4cb;
      this = (QString *)FUN_00572b30();
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(undefined4 *)(unaff_EBP + -0x84) = 1;
      uStack_8 = 0x44c4e8;
      pwVar6 = (wchar_t *)QString::toStdWString(this);
      unaff_EBX = 3;
      if (7 < *(uint *)(pwVar6 + 10)) {
        pwVar6 = *(wchar_t **)pwVar6;
      }
      *(undefined4 *)(unaff_EBP + -0x8c) = *(undefined4 *)(unaff_EBP + 0x60);
      *(uint *)(unaff_EBP + -0x84) = *(uint *)(unaff_EBP + 0x58) & 0xff;
      *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + 8);
      uStack_8 = unaff_EBP - 0xb8;
      *(undefined4 *)(unaff_EBP + -0xa0) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(unaff_EBP + -0x88) = 0;
      puVar7 = (undefined4 *)FUN_00571f20();
      *(undefined4 *)(unaff_EBP + -0x6c) = 0;
      *(undefined4 *)(unaff_EBP + -0x68) = 8;
      *(undefined4 *)(unaff_EBP + -100) = 0;
      uVar5 = *puVar7;
      *(undefined4 *)(unaff_EBP + -0x98) = puVar7[1];
      *(undefined4 *)(unaff_EBP + -0x94) = *(undefined4 *)(unaff_EDI + 0xc);
      *(int *)(unaff_EBP + -0x70) = unaff_EBP + -0x94;
      *(int *)(unaff_EBP + -0x60) = unaff_EBP + -0x9c;
      *(int *)(unaff_EBP + -0x50) = unaff_EBP + -0xa4;
      *(int *)(unaff_EBP + -0x40) = unaff_EBP + -0x8c;
      *(undefined4 *)(unaff_EBP + -0x9c) = uVar5;
      *(undefined4 *)(unaff_EBP + -0x90) = *(undefined4 *)(unaff_EDI + 0x10);
      *(undefined4 *)(unaff_EBP + -0x5c) = 0;
      *(undefined4 *)(unaff_EBP + -0x58) = 8;
      *(undefined4 *)(unaff_EBP + -0x54) = 0;
      *(undefined4 *)(unaff_EBP + -0x4c) = 0;
      *(undefined4 *)(unaff_EBP + -0x48) = 8;
      *(undefined4 *)(unaff_EBP + -0x44) = 0;
      *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      *(undefined4 *)(unaff_EBP + -0x38) = 8;
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      *(int *)(unaff_EBP + -0x30) = unaff_EBP + -0x84;
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
      *(undefined4 *)(unaff_EBP + -0x28) = 4;
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      if (pwVar6 == (wchar_t *)0x0) {
        iVar4 = 10;
      }
      else {
        pwVar8 = pwVar6;
        do {
          wVar1 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar1 != L'\0');
        iVar4 = ((int)pwVar8 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
      }
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      *(int *)(unaff_EBP + -0x18) = iVar4;
      pwVar8 = L"NULL";
      if (pwVar6 != (wchar_t *)0x0) {
        pwVar8 = pwVar6;
      }
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(wchar_t **)(unaff_EBP + -0x20) = pwVar8;
      uStack_8 = unaff_EBP - 0x80;
      FUN_0043ae20(&DAT_01112030,&DAT_005d9db8,0,7);
    }
    if ((unaff_EBX & 2) != 0) {
      unaff_EBX = unaff_EBX & 0xfffffffd;
      FUN_0043bd90();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if ((unaff_EBX & 1) != 0) {
      QString::~QString((QString *)(unaff_EBP + -0xa8));
    }
    uStack_8 = 0x2c;
    iVar4 = FUN_00595419();
    *(int *)(unaff_EBP + -0xa8) = iVar4;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0043dcb0();
    }
    *(undefined1 *)(unaff_EBP + -4) = 0;
    if (iVar4 != 0) {
      uStack_8 = unaff_EBP - 0xb8;
      uStack_8 = FUN_00571ee0();
      uVar5 = FUN_00567390(unaff_EBP + -0x8c);
      uStack_8 = FUN_0044b2b0(uVar5);
      iVar2 = *(int *)(unaff_EBP + -0xac);
      uStack_8 = uStack_8 & 0xff;
      FUN_005719a0(unaff_EBP + 0x10);
      cVar3 = FUN_0043f740(unaff_EDI,*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc)
                          );
      if (cVar3 != '\0') {
        uStack_8 = 0x44c726;
        FUN_00571f20();
        uStack_8 = unaff_EBP - 0xa8;
        FUN_0044e160();
        cVar3 = FUN_00572e90();
        if ((cVar3 != '\0') && (iVar2 == 0)) {
          uStack_8 = 0x44c74f;
          FUN_00450410();
        }
        uStack_8 = 0x44c758;
        FUN_00450b30();
        if (*(int *)(unaff_EBP + 0x60) == 0) {
          FUN_00571f20(&uStack_8);
          FUN_0044bf10();
          FUN_005691f0();
        }
        cVar3 = FUN_00572e80();
        if (cVar3 != '\0') {
          cVar3 = FUN_00572ea0();
          if (cVar3 == '\0') {
            uStack_8 = 0x44c79c;
            FUN_0044bf10();
            uStack_8 = 0x44c7a3;
            FUN_00569110();
          }
        }
        uStack_8 = 0x44c7af;
        QStandardItemModel::appendRow(unaff_EDI,(QStandardItem *)(iVar4 + 8));
        **(undefined1 **)(unaff_EBP + -0xb0) = (char)*(undefined4 *)(unaff_EBP + 0x58);
        goto LAB_0044c406;
      }
    }
    iVar4 = 0;
  }
  else {
    if (*(char *)(unaff_EBP + 0x58) != '\0') {
      cVar3 = FUN_00440880();
      if (cVar3 == '\0') {
        FUN_00442810();
        **(undefined1 **)(unaff_EBP + -0xb0) = 1;
        goto LAB_0044c406;
      }
    }
    **(undefined1 **)(unaff_EBP + -0xb0) = 0;
  }
LAB_0044c406:
  QString::~QString((QString *)(unaff_EBP + 0x40));
  FUN_0052dd10();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar4;
}

