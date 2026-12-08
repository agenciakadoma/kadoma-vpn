// rea decompile_all
// name: FUN_0044c3a0
// address: 0x44c3a0
// body: available
// range: 0x44c3a0-0x44c436 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0044c3a0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  QString *this;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  QStandardItemModel *in_ECX;
  wchar_t *pwVar11;
  int iVar12;
  QString QStack0000003c;
  char cStack00000054;
  undefined1 *in_stack_00000058;
  int in_stack_0000005c;
  int *piStack_ec;
  int aiStack_bc [2];
  undefined1 *local_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int aiStack_90 [7];
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  wchar_t *pwStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puVar4 = in_stack_00000058;
  puStack_c = &LAB_0059aef5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(aiStack_90 + 0x23);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_b4 = in_stack_00000058;
  aiStack_90[2] = 0;
  local_8 = 0;
  if (in_stack_00000058 != (undefined1 *)0x0) {
    *in_stack_00000058 = 0;
    cVar6 = FUN_00572f90();
    if (cVar6 != '\0') {
      cVar6 = FUN_00573080();
      if (cVar6 == '\0') {
        *puVar4 = 0;
      }
      else {
        FUN_00571f20(&piStack_ec);
        iVar12 = FUN_0044d1f0();
        if (iVar12 != 0) {
          if (cStack00000054 != '\0') {
            cVar6 = FUN_00440880();
            if (cVar6 == '\0') {
              FUN_00442810();
              *local_b4 = 1;
              goto LAB_0044c406;
            }
          }
          *local_b4 = 0;
          goto LAB_0044c406;
        }
        iStack_b0 = 0;
        cVar6 = FUN_00572e90();
        if (cVar6 != '\0') {
          FUN_00572460(&piStack_ec);
          iStack_b0 = FUN_0044d1f0();
        }
        if (((byte)DAT_0112dc40 & 1) != 0) {
          piStack_ec = (int *)0x44c4cb;
          this = (QString *)FUN_00572b30();
          local_8 = CONCAT31(local_8._1_3_,1);
          aiStack_90[2] = 1;
          piStack_ec = (int *)0x44c4e8;
          pwVar7 = (wchar_t *)QString::toStdWString(this);
          bVar3 = true;
          bVar2 = true;
          if (7 < *(uint *)(pwVar7 + 10)) {
            pwVar7 = *(wchar_t **)pwVar7;
          }
          aiStack_90[2] = _cStack00000054 & 0xff;
          aiStack_90[0] = in_stack_0000005c;
          uStack_a8 = param_1;
          piStack_ec = aiStack_bc;
          uStack_a4 = param_2;
          aiStack_90[1] = 0;
          puVar8 = (undefined4 *)FUN_00571f20();
          uStack_70 = 0;
          uStack_6c = 8;
          uStack_68 = 0;
          uStack_a0 = *puVar8;
          uStack_9c = puVar8[1];
          uStack_98 = *(undefined4 *)(in_ECX + 0xc);
          puStack_74 = &uStack_98;
          puStack_64 = &uStack_a0;
          puStack_54 = &uStack_a8;
          piStack_44 = aiStack_90;
          piStack_34 = aiStack_90 + 2;
          uStack_94 = *(undefined4 *)(in_ECX + 0x10);
          uStack_60 = 0;
          uStack_5c = 8;
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_4c = 8;
          uStack_48 = 0;
          uStack_40 = 0;
          uStack_3c = 8;
          uStack_38 = 0;
          uStack_30 = 0;
          uStack_2c = 4;
          uStack_28 = 0;
          if (pwVar7 == (wchar_t *)0x0) {
            iStack_1c = 10;
          }
          else {
            pwVar11 = pwVar7;
            do {
              wVar1 = *pwVar11;
              pwVar11 = pwVar11 + 1;
            } while (wVar1 != L'\0');
            iStack_1c = ((int)pwVar11 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
          }
          uStack_20 = 0;
          pwStack_24 = L"NULL";
          if (pwVar7 != (wchar_t *)0x0) {
            pwStack_24 = pwVar7;
          }
          uStack_18 = 0;
          piStack_ec = aiStack_90 + 3;
          FUN_0043ae20(&DAT_01112030,&DAT_005d9db8,0,7);
        }
        if (bVar2) {
          piStack_ec = (int *)0x44c665;
          FUN_0043bd90();
        }
        local_8 = 0;
        if (bVar3) {
          piStack_ec = (int *)0x44c67d;
          QString::~QString((QString *)&iStack_ac);
        }
        piStack_ec = (int *)&DAT_010bba89;
        iStack_ac = FUN_00595419(0x2c);
        local_8._0_1_ = 2;
        if (iStack_ac == 0) {
          iVar12 = 0;
        }
        else {
          iVar12 = FUN_0043dcb0();
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (iVar12 != 0) {
          piStack_ec = aiStack_bc;
          piStack_ec = (int *)FUN_00571ee0();
          uVar9 = FUN_00567390(aiStack_90);
          uVar10 = FUN_0044b2b0(uVar9);
          iVar5 = iStack_b0;
          piStack_ec = (int *)(uVar10 & 0xff);
          FUN_005719a0(&param_3);
          cVar6 = FUN_0043f740(in_ECX,param_1,param_2);
          if (cVar6 != '\0') {
            piStack_ec = (int *)0x44c726;
            FUN_00571f20();
            piStack_ec = &iStack_ac;
            FUN_0044e160();
            cVar6 = FUN_00572e90();
            if ((cVar6 != '\0') && (iVar5 == 0)) {
              piStack_ec = (int *)0x44c74f;
              FUN_00450410();
            }
            piStack_ec = (int *)0x44c758;
            FUN_00450b30();
            if (in_stack_0000005c == 0) {
              FUN_00571f20(&piStack_ec);
              FUN_0044bf10();
              FUN_005691f0();
            }
            cVar6 = FUN_00572e80();
            if (cVar6 != '\0') {
              cVar6 = FUN_00572ea0();
              if (cVar6 == '\0') {
                piStack_ec = (int *)0x44c79c;
                FUN_0044bf10();
                piStack_ec = (int *)0x44c7a3;
                FUN_00569110();
              }
            }
            piStack_ec = (int *)0x44c7af;
            QStandardItemModel::appendRow(in_ECX,(QStandardItem *)(iVar12 + 8));
            *local_b4 = (char)_cStack00000054;
            goto LAB_0044c406;
          }
        }
      }
    }
  }
  iVar12 = 0;
LAB_0044c406:
  QString::~QString(&QStack0000003c);
  FUN_0052dd10();
  ExceptionList = local_10;
  return iVar12;
}

