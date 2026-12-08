// rea decompile_all
// name: FUN_0052d480
// address: 0x52d480
// body: available
// range: 0x52d480-0x52d68e inclusive
// range: 0x52d690-0x52d8bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0052d51f) */
/* WARNING: Removing unreachable block (ram,0x0052d529) */

undefined4 FUN_0052d480(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  int **ppiVar5;
  int in_ECX;
  int *piVar6;
  DWORD local_5c [2];
  int *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  DWORD local_44;
  DWORD local_40;
  int local_3c;
  DWORD local_38;
  int *local_34;
  int local_14;
  int *local_10;
  int *local_c;
  DWORD local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_5c + 0x16);
  local_54 = param_1;
  local_50 = param_2;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  *param_1 = 0x102;
  local_4c = in_ECX;
  FUN_00559db0(param_2,0,param_2 != -1);
  local_34 = (int *)(in_ECX + 4);
LAB_0052d4e0:
  do {
    piVar6 = (int *)*local_34;
    local_10 = (int *)0x0;
    if (((piVar6 != (int *)0x0) && (piVar6 != local_34)) &&
       (piVar4 = piVar6 + 2, piVar4 != (int *)0x0)) {
      local_10 = (int *)0x0;
      LOCK();
      if ((int *)*piVar4 == (int *)0x0) {
        *piVar4 = 0;
      }
      else {
        local_10 = (int *)*piVar4;
      }
      UNLOCK();
      if (local_10 != (int *)0x0) {
        LOCK();
        local_10[1] = local_10[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      while( true ) {
        LOCK();
        if (local_10 == (int *)0x0) {
          local_10 = (int *)0x0;
        }
        UNLOCK();
        if (local_10 == (int *)0x0) break;
        LOCK();
        if (local_10 == (int *)0x0) {
          local_10 = (int *)0x0;
        }
        UNLOCK();
        if (local_10 == (int *)0x0) {
          ppiVar5 = &local_10;
          goto LAB_0052d816;
        }
        LOCK();
        if (local_10 == (int *)0x0) {
          local_10 = (int *)0x0;
        }
        UNLOCK();
        iVar2 = (**(code **)(*local_10 + 4))();
        piVar4 = local_10;
        if (iVar2 == 0) {
          LOCK();
          local_10 = (int *)0x0;
          UNLOCK();
          if (piVar4 == (int *)0x0) goto LAB_0052d840;
          LOCK();
          piVar6 = piVar4 + 1;
          iVar2 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          goto LAB_0052d827;
        }
        if (((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) ||
           ((piVar6 == local_34 || (piVar1 = piVar6 + 2, piVar1 == (int *)0x0)))) break;
        local_10 = (int *)0x0;
        LOCK();
        if ((int *)*piVar1 == (int *)0x0) {
          *piVar1 = 0;
        }
        else {
          local_10 = (int *)*piVar1;
        }
        UNLOCK();
        if (local_10 != (int *)0x0) {
          LOCK();
          local_10[1] = local_10[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar1 = piVar4 + 1;
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 + -1 < 0) {
            DVar3 = GetLastError();
            (**(code **)*piVar4)(1);
            SetLastError(DVar3);
          }
        }
      }
    }
    piVar6 = local_10;
    LOCK();
    local_10 = (int *)0x0;
    UNLOCK();
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar4 = piVar6 + 1;
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar3 = GetLastError();
        (**(code **)*piVar6)(1);
        SetLastError(DVar3);
      }
    }
    iVar2 = local_4c;
    if (*(int *)(local_4c + 0x210) == 0) goto LAB_0052d840;
    FUN_0055a0b0(local_5c,0xffffffff,0);
    local_38 = WaitForMultipleObjects
                         (*(DWORD *)(iVar2 + 0x210),(HANDLE *)(iVar2 + 0x10),0,local_5c[0]);
    if ((local_38 == 0xffffffff) || ((*(uint *)(iVar2 + 0x210) <= local_38 && (local_38 != 0x102))))
    goto LAB_0052d840;
    local_3c = 0;
    local_c = (int *)0x0;
    local_40 = local_38;
    if (local_38 == 0x102) {
      local_40 = 0x7fffffff;
    }
    local_44 = 0;
    if (*(uint *)(iVar2 + 0x210) == 0) {
LAB_0052d792:
      piVar6 = local_c;
      if (local_38 != 0x102) {
        LOCK();
        if (local_c == (int *)0x0) {
          local_c = (int *)0x0;
        }
        UNLOCK();
        if (local_c == (int *)0x0) {
LAB_0052d813:
          ppiVar5 = &local_c;
LAB_0052d816:
          LOCK();
          piVar4 = *ppiVar5;
          *ppiVar5 = (int *)0x0;
          UNLOCK();
          if (piVar4 != (int *)0x0) {
            LOCK();
            piVar6 = piVar4 + 1;
            iVar2 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
LAB_0052d827:
            if (iVar2 + -1 < 0) {
              DVar3 = GetLastError();
              (**(code **)*piVar4)(1);
              SetLastError(DVar3);
            }
          }
LAB_0052d840:
          FUN_00559e20();
          return 0;
        }
        LOCK();
        if (local_c == (int *)0x0) {
          local_c = (int *)0x0;
        }
        UNLOCK();
        *local_54 = local_c[3];
        LOCK();
        UNLOCK();
        piVar6 = local_c;
LAB_0052d876:
        local_c = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          LOCK();
          piVar4 = piVar6 + 1;
          iVar2 = *piVar4;
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (iVar2 + -1 < 0) {
            DVar3 = GetLastError();
            (**(code **)*piVar6)(1);
            SetLastError(DVar3);
          }
        }
        FUN_00559e20();
        return 1;
      }
      LOCK();
      local_c = (int *)0x0;
      UNLOCK();
      if (local_50 != -1) goto LAB_0052d876;
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar4 = piVar6 + 1;
        iVar2 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar2 + -1 < 0) {
          DVar3 = GetLastError();
          (**(code **)*piVar6)(1);
          SetLastError(DVar3);
        }
      }
      goto LAB_0052d4e0;
    }
    local_48 = (int *)(iVar2 + 0x110);
    do {
      DVar3 = local_44;
      piVar6 = local_48;
      iVar2 = 0;
      LOCK();
      if (*local_48 == 0) {
        *local_48 = 0;
      }
      else {
        iVar2 = *local_48;
      }
      UNLOCK();
      if (iVar2 == 0) goto LAB_0052d813;
      local_14 = 0;
      piVar4 = (int *)0x0;
      LOCK();
      if ((int *)*local_48 == (int *)0x0) {
        *local_48 = 0;
      }
      else {
        piVar4 = (int *)*local_48;
      }
      UNLOCK();
      iVar2 = (**(code **)(*piVar4 + 8))(local_44 == local_40,&local_14);
      piVar4 = local_c;
      if (iVar2 == 0) goto LAB_0052d813;
      if (DVar3 == local_40) {
        local_c = (int *)0x0;
        LOCK();
        if ((int *)*piVar6 == (int *)0x0) {
          *piVar6 = 0;
        }
        else {
          local_c = (int *)*piVar6;
        }
        UNLOCK();
        if (local_c != (int *)0x0) {
          LOCK();
          local_c[1] = local_c[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar6 = piVar4 + 1;
          iVar2 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar2 + -1 < 0) {
            DVar3 = GetLastError();
            (**(code **)*piVar4)(1);
            SetLastError(DVar3);
            DVar3 = local_44;
          }
        }
        if (local_14 != 0) {
          local_3c = 1;
        }
        piVar6 = local_48;
      }
      piVar4 = local_c;
      local_44 = DVar3 + 1;
      local_48 = piVar6 + 1;
    } while (local_44 < *(uint *)(local_4c + 0x210));
    if (local_3c == 0) goto LAB_0052d792;
    LOCK();
    local_c = (int *)0x0;
    UNLOCK();
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar6 = piVar4 + 1;
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar3 = GetLastError();
        (**(code **)*piVar4)(1);
        SetLastError(DVar3);
      }
    }
  } while( true );
}

